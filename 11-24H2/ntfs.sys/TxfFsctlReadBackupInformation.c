/*
 * XREFs of TxfFsctlReadBackupInformation
 * Callers:
 *     TxfFsctl
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfReadTxfDataAttribute
 */

__int64 __fastcall TxfFsctlReadBackupInformation(
        _LIST_ENTRY *a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int16 *a4,
        _DWORD *a5)
{
  unsigned __int16 v7; // bx
  __int64 v8; // r14
  __int64 v9; // rcx
  bool TxfDataAttribute; // r8
  __int64 v12; // rcx
  __int64 v13; // r9
  int v15; // eax
  int v16; // edx
  __int128 v17; // [rsp+48h] [rbp-60h] BYREF
  __int128 v18; // [rsp+58h] [rbp-50h]
  __int128 v19; // [rsp+68h] [rbp-40h]
  __int64 v20; // [rsp+78h] [rbp-30h]
  unsigned int v21; // [rsp+B8h] [rbp+10h]

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v7 = 0;
  v21 = 0;
  v8 = *(_QWORD *)(a2 + 24);
  v9 = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 320LL);
  if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 16) + 6248LL)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 132), 4, 4) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0x80190029, 0x2912F7u);
    }
    return 2149122089LL;
  }
  else
  {
    if ( a4 && a3 >= 4 )
    {
      if ( a3 < 0x38 )
      {
        *(_DWORD *)a4 = 56;
        *a5 = 4;
        return 2147483653LL;
      }
      *(_OWORD *)a4 = 0LL;
      *((_OWORD *)a4 + 1) = 0LL;
      *((_OWORD *)a4 + 2) = 0LL;
      *((_QWORD *)a4 + 6) = 0LL;
      *(_DWORD *)a4 = 65592;
      NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v8 + 184), 0LL, 0);
      *((_QWORD *)a4 + 3) = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 240LL);
      *((_QWORD *)a4 + 4) = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 256LL);
      *((_QWORD *)a4 + 5) = *(_QWORD *)(*(_QWORD *)(v8 + 184) + 248LL);
      TxfDataAttribute = TxfReadTxfDataAttribute(a1, *(_QWORD *)(v8 + 184), (__int64)&v17);
      if ( TxfDataAttribute )
      {
        *((_DWORD *)a4 + 12) = HIDWORD(v17);
      }
      v12 = *(_QWORD *)(v8 + 184);
      v13 = *(unsigned int *)(v12 + 8);
      if ( (_DWORD)v13 == 5 || *(_DWORD *)(*(_QWORD *)(v12 + 320) + 88LL) == v13 )
      {
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x13800291334LL, v13, (_DWORD *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x13800291334LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x291334u);
          }
          NtfsRaiseStatusInternal(
            (__int64)a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(v8 + 184) + 8LL),
            *(_QWORD *)(v8 + 184),
            2691892LL);
        }
        *((_QWORD *)a4 + 2) = 0LL;
        v15 = *((_DWORD *)a4 + 2) | 1;
      }
      else if ( (*(_DWORD *)(v12 + 4) & 0x40000) != 0 )
      {
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x13900291343LL, v13, (_DWORD *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x13900291343LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x291343u);
          }
          NtfsRaiseStatusInternal(
            (__int64)a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(v8 + 184) + 8LL),
            *(_QWORD *)(v8 + 184),
            2691907LL);
        }
        *((_QWORD *)a4 + 2) = *(_QWORD *)(v12 + 312);
        v15 = *((_DWORD *)a4 + 2) | 2;
      }
      else
      {
        if ( *(int *)(v12 + 176) >= 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0x80190029, 0x29135Fu);
          }
          v21 = -2145845207;
          goto LABEL_35;
        }
        if ( !TxfDataAttribute )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x13A00291352LL, v13, (_DWORD *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x13A00291352LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x291352u);
          }
          NtfsRaiseStatusInternal(
            (__int64)a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(v8 + 184) + 8LL),
            *(_QWORD *)(v8 + 184),
            2691922LL);
        }
        *((_QWORD *)a4 + 2) = v18;
        v15 = *((_DWORD *)a4 + 2) | 4;
      }
      *((_DWORD *)a4 + 2) = v15;
      if ( (v15 & 3) != 0 )
      {
        *((_DWORD *)a4 + 3) = ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v8 + 184) + 4LL) >> 20) & 3;
      }
LABEL_35:
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v8 + 184), 0);
      if ( !v21 )
      {
        v16 = 0;
        do
        {
          v7 ^= a4[v16++];
        }
        while ( 2 * (unsigned __int64)(unsigned int)(v16 + 1) <= 0x38 );
        a4[2] = v7;
        *a5 = *a4;
      }
      return v21;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2912FFu);
    }
    return 3221225485LL;
  }
}
