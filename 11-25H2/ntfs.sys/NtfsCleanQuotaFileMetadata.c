/*
 * XREFs of NtfsCleanQuotaFileMetadata
 * Callers:
 *     NtfsCleanVolumeMetadata
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteQuotaIndices
 *     NtfsIterateMft
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateQuotaDefaults
 */

__int64 __fastcall NtfsCleanQuotaFileMetadata(_LIST_ENTRY *a1)
{
  __int64 Flink; // rsi
  _LIST_ENTRY *Blink; // r15
  unsigned int v4; // ebx
  _FAST_MUTEX *v5; // rcx
  signed int v6; // eax
  signed int v7; // edi
  __int128 v9; // [rsp+30h] [rbp-48h] BYREF
  __int64 v10; // [rsp+40h] [rbp-38h]
  __m128i si128; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+58h] [rbp-20h]

  Flink = (__int64)a1[6].Flink;
  Blink = a1[29].Blink;
  v4 = 0;
  NtfsAcquireSharedVcb((__int64)a1, Flink, 1);
  if ( (*(_DWORD *)(Flink + 4) & 1) != 0 )
  {
    if ( *(_QWORD *)(Flink + 136) )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(Flink + 4624));
      v5 = (_FAST_MUTEX *)(Flink + 4624);
      if ( (*(_DWORD *)(Flink + 4500) & 0x700) != 0 )
      {
        KeReleaseGuardedMutex(v5);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000048A, 0x2A1664u);
        }
        v4 = -1073740662;
      }
      else
      {
        KeReleaseGuardedMutex(v5);
        v9 = 0LL;
        v10 = 0LL;
        v12 = 0LL;
        si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
        NtfsUpdateQuotaDefaults(a1, Flink, (__int64)&v9);
        NtfsCheckpointCurrentTransaction((__int64)a1);
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Flink + 136) + 184LL)
                                                                      + 104LL)
                                                          + 64LL)) )
        {
          NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(Flink + 136) + 184LL), 0);
        }
        v6 = NtfsIterateMft(
               (__int64)a1,
               Flink,
               (__int64 *)&Blink[5],
               0,
               (__int64 (__fastcall *)(_LIST_ENTRY *, __int64, __int64))NtfsClearPerFileQuota,
               0LL);
        v7 = 0;
        if ( v6 != -1073741807 )
        {
          v7 = v6;
        }
        if ( v7 >= 0 )
        {
          NtfsDeleteQuotaIndices((__int64)a1, Flink);
        }
        else if ( NtfsStatusDebugFlags
               && (unsigned int)v7 < 0xFFFFFFED
               && v7 != -1073741802
               && (unsigned int)(v7 + 2147483643) > 1
               && v7 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v7, 0x2A168Fu);
        }
        v4 = v7;
      }
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2A164Cu);
    }
    v4 = -1073741202;
  }
  NtfsReleaseVcb((__int64)a1, Flink);
  return v4;
}
