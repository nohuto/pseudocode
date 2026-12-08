/*
 * XREFs of NtfsDeleteUsnSpecial
 * Callers:
 *     <none>
 * Callees:
 *     ClearFlagInterlocked
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupExceptionFilter
 *     NtfsClearCancelRoutine
 *     NtfsDeleteFile
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextParentLcb
 *     NtfsInitializeFileInDirectory
 *     NtfsIterateMft
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllResources
 *     NtfsReleaseExclusiveFcbList
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsRemoveUsnReservation
 *     NtfsSetVolumeInformationFlags
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryGuard
 *     NtfsTelemetryUsnDeleteWorkerCompleted
 *     SetFlagInterlocked
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, __int64 a2)
{
  int v4; // r14d
  __int64 v5; // r15
  __int64 v6; // rsi
  int *v7; // rcx
  int v8; // edx
  __int64 v9; // rdx
  __int64 *v10; // rax
  bool v11; // r14
  __int64 v12; // rcx
  unsigned int *v13; // r9
  unsigned int *NextParentLcb; // rax
  __int64 v15; // rcx
  _QWORD *v16; // r13
  __int64 v17; // rcx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  LONGLONG v21; // rsi
  unsigned int v22; // [rsp+50h] [rbp-B8h]
  unsigned int v23; // [rsp+50h] [rbp-B8h]
  bool v24; // [rsp+54h] [rbp-B4h]
  char v25; // [rsp+55h] [rbp-B3h]
  __int64 v26; // [rsp+58h] [rbp-B0h]
  int v27; // [rsp+60h] [rbp-A8h]
  _IRP *v29; // [rsp+68h] [rbp-A0h]
  int *v30; // [rsp+78h] [rbp-90h]
  unsigned int *v32; // [rsp+80h] [rbp-88h]
  LARGE_INTEGER PerformanceCounter; // [rsp+88h] [rbp-80h]
  __int128 v34; // [rsp+90h] [rbp-78h] BYREF
  __int128 v35; // [rsp+A0h] [rbp-68h]
  _QWORD *v36; // [rsp+118h] [rbp+10h]
  char v37; // [rsp+120h] [rbp+18h] BYREF
  __int64 v38; // [rsp+128h] [rbp+20h] BYREF

  v4 = 0;
  v22 = 0;
  v5 = *(_QWORD *)(a1 + 96);
  v6 = 0LL;
  v26 = 0LL;
  v37 = 0;
  LOBYTE(v38) = 0;
  v24 = 0;
  v34 = 0LL;
  v35 = 0LL;
  v25 = 0;
  v27 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2B17EEu);
    }
    *(_DWORD *)(v5 + 2156) = -1073741662;
    v7 = (int *)(a2 + 8);
    *(_DWORD *)(a2 + 8) |= 0xFu;
    v25 = 1;
    v4 = 0;
    v6 = 0LL;
  }
  else
  {
    v7 = (int *)(a2 + 8);
  }
  v30 = v7;
  v34 = *(_OWORD *)(v5 + 1896);
  v35 = *(_OWORD *)(v5 + 1912);
  if ( (*v7 & 1) == 0 )
  {
    v23 = NtfsIterateMft(
            a1,
            *(_QWORD *)(a1 + 96),
            (_LIST_ENTRY *)a2,
            0,
            (__int64 (__fastcall *)(_LIST_ENTRY *, __int64, __int64))NtfsDeleteUsnWorker,
            a2);
    if ( (int)(v23 + 0x80000000) >= 0 && v23 != -1073741807 )
    {
      if ( v23 == -1073741202 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B182Du);
        }
        *(_DWORD *)(v5 + 2156) = -1073741202;
      }
      else if ( v23 != -1073741432 && v23 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2156) = v23;
        *(_DWORD *)(a2 + 8) |= 0xBu;
        *(_DWORD *)(a1 + 20) = 0;
        v23 = -1073741608;
      }
      if ( NtfsStatusDebugFlags && v23 - 298 > 1 && v23 != -1073741608 && v23 + 2147483643 > 1 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v23, 0x2B1845u);
      }
      NtfsRaiseStatusInternal(a1, v23, 0LL, 0LL, 2824261LL);
    }
    v4 = 0;
    v22 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 8) |= 1u;
    v30 = (int *)(a2 + 8);
  }
  NtfsAcquireExclusiveVcb(a1, v5, 1);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B1859u);
    }
    *(_DWORD *)(v5 + 2156) = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x2B185Au);
    }
    NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 2824282LL);
  }
  v8 = *v30;
  if ( (*(_BYTE *)v30 & 6) != 6 )
  {
    v9 = *(_QWORD *)(v5 + 96);
    if ( v9 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
      v37 = 1;
      v10 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(v5 + 96), 0LL, &NtfsUsnJrnlName, 0, 0, 1, 0, 0, 0);
      v6 = (__int64)v10;
      v26 = (__int64)v10;
      if ( v10 )
      {
        v11 = v10[14] != 0;
        v24 = v11;
        if ( !NtfsAcquireExclusiveFcb(a1, (__int64)v10, 0LL, 3) )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 184LL), 0);
          NtfsAcquireExclusiveFcb(a1, v6, 0LL, 1);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v5 + 96), 0);
        }
        if ( (*(_DWORD *)(a2 + 8) & 2) != 0 )
        {
          NtfsRemoveUsnReservation(v12, v6);
        }
        else
        {
          if ( *(_DWORD *)(v6 + 20) )
          {
            *(_WORD *)(v6 + 188) = 0;
            v13 = 0LL;
            while ( 1 )
            {
              NextParentLcb = (unsigned int *)NtfsGetNextParentLcb(v12, v6, v13);
              v32 = NextParentLcb;
              if ( !NextParentLcb )
              {
                break;
              }
              SetFlagInterlocked(NextParentLcb + 1, 1u);
              v12 = *((_QWORD *)v13 + 24);
              if ( (*(_BYTE *)(v12 + 65) & 3) != 0 )
              {
                *(_DWORD *)(v6 + 4) |= 0x20u;
                v6 = v26;
                v11 = v24;
                v13 = v32;
              }
            }
            if ( v11 )
            {
              NtfsReleasePagingResourcePriv(v15, v6);
            }
            NtfsReleaseAllResources(a1);
            NtfsReleaseVcb(a1, v5);
            return;
          }
          NtfsRemoveUsnReservation(v12, v6);
          _InterlockedAdd((volatile signed __int32 *)(v6 + 28), 1u);
          NtfsDeleteFile(a1, v26, *(_QWORD *)(v5 + 96), &v37, 0LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v6 + 28));
          v6 = v26;
        }
        *(_DWORD *)(v6 + 4) &= ~0x100u;
        v6 = v26;
        NtfsTeardownStructures(a1, v26, 0LL, 0, (char *)&v38);
        if ( (_BYTE)v38 )
        {
          v6 = 0LL;
          v26 = 0LL;
          v24 = 0;
        }
        v4 = 0;
      }
    }
    v8 = *(_DWORD *)(a2 + 8) | 6;
    *(_DWORD *)(a2 + 8) = v8;
  }
  if ( (v8 & 8) == 0 )
  {
    NtfsSetVolumeInformationFlags(a1, v5, 0x10u, 0, 1, 0LL);
  }
  NtfsPurgeFileRecordCache(a1);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseExclusiveFcbList(a1);
  if ( *(_DWORD *)(v5 + 2156) )
  {
    v4 = *(_DWORD *)(v5 + 2156);
    v22 = v4;
    SetFlagInterlocked((unsigned int *)(v5 + 4), 0x400000u);
  }
  *(_OWORD *)(v5 + 2144) = 0LL;
  *(_OWORD *)(v5 + 1896) = 0LL;
  *(_OWORD *)(v5 + 1912) = 0LL;
  *(_QWORD *)(v5 + 1928) = 0LL;
  *(_QWORD *)(v5 + 1936) = 0LL;
  ClearFlagInterlocked((unsigned int *)(v5 + 4), 3145728);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  v36 = *(_QWORD **)(v5 + 1960);
  while ( 1 )
  {
    v16 = v36;
    if ( v36 == (_QWORD *)(v5 + 1960) )
    {
      break;
    }
    v17 = (__int64)(v36 - 21);
    v29 = (_IRP *)(v36 - 21);
    v36 = (_QWORD *)*v36;
    if ( NtfsClearCancelRoutine(v17) )
    {
      v18 = *v16;
      v19 = (_QWORD *)v16[1];
      if ( *(_QWORD **)(*v16 + 8LL) != v16 || (_QWORD *)*v19 != v16 )
      {
        __fastfail(3u);
      }
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
      v4 = v22;
      if ( NtfsStatusDebugFlags
        && v22 != 294
        && v22
        && v22 - 298 > 1
        && v22 < 0xFFFFFFED
        && v22 != -1073741608
        && v22 != -1073741802
        && v22 != -1073741807
        && v22 + 2147483643 > 1
        && v22 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v22, 0x2B19C2u);
      }
      NtfsExtendedCompleteRequestInternal(0LL, v29, v22, v29 != 0LL, (v22 & 0x80000000) == 0);
      if ( a1 && *(_IRP **)(a1 + 104) == v29 )
      {
        *(_QWORD *)(a1 + 104) = 0LL;
      }
      v6 = v26;
    }
    ++v27;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  if ( v24 )
  {
    NtfsReleasePagingResourcePriv(v20, v6);
  }
  NtfsReleaseVcb(a1, v5);
  if ( !v25 )
  {
    v21 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
    {
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)&v34, v27, v21, v4);
    }
  }
  if ( v4 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (((v22 - 294) & 0xFFFFFFFA) != 0 || v22 == 295)
      && v22 < 0xFFFFFFED
      && v22 != -1073741608
      && v22 != -1073741802
      && v22 != -1073741807
      && v22 + 2147483643 > 1
      && v22 != 259 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v22, 0x2B1A01u);
    }
    NtfsRaiseStatusInternal(a1, v22, 0LL, 0LL, 2824705LL);
  }
}
