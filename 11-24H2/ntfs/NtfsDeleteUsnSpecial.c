/*
 * XREFs of NtfsDeleteUsnSpecial @ 0x140121C20
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseAllResources @ 0x140013050 (NtfsReleaseAllResources.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseExclusiveFcbList @ 0x14001BAD0 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsGetNextParentLcb @ 0x14001D340 (NtfsGetNextParentLcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsTelemetryGuard @ 0x14001ED80 (NtfsTelemetryGuard.c)
 *     NtfsClearCancelRoutine @ 0x14002AEF0 (NtfsClearCancelRoutine.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsSetVolumeInformationFlags @ 0x14003E844 (NtfsSetVolumeInformationFlags.c)
 *     NtfsTelemetryUsnDeleteWorkerCompleted @ 0x140101BC0 (NtfsTelemetryUsnDeleteWorkerCompleted.c)
 *     NtfsRemoveUsnReservation @ 0x14012279C (NtfsRemoveUsnReservation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsIterateMft @ 0x140156060 (NtfsIterateMft.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsCleanupExceptionFilter @ 0x14025E448 (NtfsCleanupExceptionFilter.c)
 */

void __fastcall NtfsDeleteUsnSpecial(__int64 a1, __int64 a2)
{
  int v4; // r14d
  __int64 v5; // r15
  __int64 v6; // rsi
  LARGE_INTEGER v7; // r8
  int *v8; // rcx
  int v9; // edx
  __int64 v10; // rdx
  __int64 v11; // rax
  bool v12; // r14
  __int64 v13; // rcx
  unsigned int *v14; // r9
  unsigned int *NextParentLcb; // rax
  __int64 v16; // rcx
  _QWORD *v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  LONGLONG v22; // rsi
  unsigned int v23; // [rsp+50h] [rbp-B8h]
  unsigned int v24; // [rsp+50h] [rbp-B8h]
  bool v25; // [rsp+54h] [rbp-B4h]
  char v26; // [rsp+55h] [rbp-B3h]
  __int64 v27; // [rsp+58h] [rbp-B0h]
  int v28; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v30; // [rsp+68h] [rbp-A0h]
  int *v31; // [rsp+78h] [rbp-90h]
  unsigned int *v33; // [rsp+80h] [rbp-88h]
  LARGE_INTEGER PerformanceCounter; // [rsp+88h] [rbp-80h]
  __int128 v35; // [rsp+90h] [rbp-78h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-68h]
  _QWORD *v37; // [rsp+118h] [rbp+10h]
  __int64 v38; // [rsp+128h] [rbp+20h] BYREF

  v4 = 0;
  v23 = 0;
  v5 = *(_QWORD *)(a1 + 96);
  v6 = 0LL;
  v27 = 0LL;
  LOBYTE(v38) = 0;
  v25 = 0;
  v35 = 0LL;
  v36 = 0LL;
  v26 = 0;
  v28 = 0;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2B17EEu);
    *(_DWORD *)(v5 + 2156) = -1073741662;
    v8 = (int *)(a2 + 8);
    *(_DWORD *)(a2 + 8) |= 0xFu;
    v26 = 1;
    v4 = 0;
    v6 = 0LL;
  }
  else
  {
    v8 = (int *)(a2 + 8);
  }
  v31 = v8;
  v35 = *(_OWORD *)(v5 + 1896);
  v36 = *(_OWORD *)(v5 + 1912);
  if ( (*v8 & 1) == 0 )
  {
    v24 = NtfsIterateMft(a1, (__int64)NtfsDeleteUsnWorker, a2);
    if ( (int)(v24 + 0x80000000) >= 0 && v24 != -1073741807 )
    {
      if ( v24 == -1073741202 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B182Du);
        *(_DWORD *)(v5 + 2156) = -1073741202;
      }
      else if ( v24 != -1073741432 && v24 != -1073741608 )
      {
        *(_DWORD *)(v5 + 2156) = v24;
        *(_DWORD *)(a2 + 8) |= 0xBu;
        *(_DWORD *)(a1 + 20) = 0;
        v24 = -1073741608;
      }
      if ( NtfsStatusDebugFlags && v24 - 298 > 1 && v24 != -1073741608 && v24 + 2147483643 > 1 )
        NtfsStatusTraceAndDebugInternal(a1, v24, 0x2B1845u);
      NtfsRaiseStatusInternal(a1, v24, 0, 0, 2824261LL);
    }
    v4 = 0;
    v23 = 0;
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(a2 + 8) |= 1u;
    v31 = (int *)(a2 + 8);
  }
  LOBYTE(v7.LowPart) = 1;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsAcquireExclusiveVcb)(a1, v5, (LARGE_INTEGER)v7.QuadPart);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x2B1859u);
    *(_DWORD *)(v5 + 2156) = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2B185Au);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 2824282LL);
  }
  v9 = *v31;
  if ( (*(_BYTE *)v31 & 6) != 6 )
  {
    v10 = *(_QWORD *)(v5 + 96);
    if ( v10 )
    {
      NtfsAcquireExclusiveScbEx(a1, v10, 0);
      v11 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, 0, 0);
      v6 = v11;
      v27 = v11;
      if ( v11 )
      {
        v12 = *(_QWORD *)(v11 + 112) != 0LL;
        v25 = v12;
        if ( !NtfsAcquireExclusiveFcb(a1, v11, 0LL, 3) )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v5 + 96) + 184LL), 0);
          NtfsAcquireExclusiveFcb(a1, v6, 0LL, 1);
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v5 + 96), 0);
        }
        if ( (*(_DWORD *)(a2 + 8) & 2) != 0 )
        {
          NtfsRemoveUsnReservation(v13, v6);
        }
        else
        {
          if ( *(_DWORD *)(v6 + 20) )
          {
            *(_WORD *)(v6 + 188) = 0;
            v14 = 0LL;
            while ( 1 )
            {
              NextParentLcb = (unsigned int *)NtfsGetNextParentLcb(v13, v6, v14);
              v33 = NextParentLcb;
              if ( !NextParentLcb )
                break;
              SetFlagInterlocked(NextParentLcb + 1, 1u);
              v13 = *((_QWORD *)v14 + 24);
              if ( (*(_BYTE *)(v13 + 65) & 3) != 0 )
              {
                *(_DWORD *)(v6 + 4) |= 0x20u;
                v6 = v27;
                v12 = v25;
                v14 = v33;
              }
            }
            if ( v12 )
              NtfsReleasePagingResourcePriv(v16, v6);
            NtfsReleaseAllResources(a1);
            NtfsReleaseVcb(a1, v5);
            return;
          }
          NtfsRemoveUsnReservation(v13, v6);
          _InterlockedAdd((volatile signed __int32 *)(v6 + 28), 1u);
          NtfsDeleteFile(a1, 0LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v6 + 28));
          v6 = v27;
        }
        *(_DWORD *)(v6 + 4) &= ~0x100u;
        v6 = v27;
        NtfsTeardownStructures(a1, (__int64)&v38);
        if ( (_BYTE)v38 )
        {
          v6 = 0LL;
          v27 = 0LL;
          v25 = 0;
        }
        v4 = 0;
      }
    }
    v9 = *(_DWORD *)(a2 + 8) | 6;
    *(_DWORD *)(a2 + 8) = v9;
  }
  if ( (v9 & 8) == 0 )
    NtfsSetVolumeInformationFlags(a1, v5, 0x10u, 0, 1, 0LL);
  NtfsPurgeFileRecordCache(a1);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseExclusiveFcbList(a1);
  if ( *(_DWORD *)(v5 + 2156) )
  {
    v4 = *(_DWORD *)(v5 + 2156);
    v23 = v4;
    SetFlagInterlocked((unsigned int *)(v5 + 4), 0x400000u);
  }
  *(_OWORD *)(v5 + 2144) = 0LL;
  *(_OWORD *)(v5 + 1896) = 0LL;
  *(_OWORD *)(v5 + 1912) = 0LL;
  *(_QWORD *)(v5 + 1928) = 0LL;
  *(_QWORD *)(v5 + 1936) = 0LL;
  ClearFlagInterlocked((unsigned int *)(v5 + 4), 3145728);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  v37 = *(_QWORD **)(v5 + 1960);
  while ( 1 )
  {
    v17 = v37;
    if ( v37 == (_QWORD *)(v5 + 1960) )
      break;
    v18 = (__int64)(v37 - 21);
    v30 = (unsigned __int64)(v37 - 21);
    v37 = (_QWORD *)*v37;
    if ( NtfsClearCancelRoutine(v18) )
    {
      v19 = *v17;
      v20 = (_QWORD *)v17[1];
      if ( *(_QWORD **)(*v17 + 8LL) != v17 || (_QWORD *)*v20 != v17 )
        __fastfail(3u);
      *v20 = v19;
      *(_QWORD *)(v19 + 8) = v20;
      v4 = v23;
      if ( NtfsStatusDebugFlags
        && v23 != 294
        && v23
        && v23 - 298 > 1
        && v23 < 0xFFFFFFED
        && v23 != -1073741608
        && v23 != -1073741802
        && v23 != -1073741807
        && v23 + 2147483643 > 1
        && v23 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v23, 0x2B19C2u);
      }
      NtfsExtendedCompleteRequestInternal(0LL, v30, v23, v30 != 0, (v23 & 0x80000000) == 0);
      if ( a1 && *(_QWORD *)(a1 + 104) == v30 )
        *(_QWORD *)(a1 + 104) = 0LL;
      v6 = v27;
    }
    ++v28;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 576));
  if ( v25 )
    NtfsReleasePagingResourcePriv(v21, v6);
  NtfsReleaseVcb(a1, v5);
  if ( !v26 )
  {
    v22 = 1000
        * (*(_QWORD *)&KeQueryPerformanceCounter(0LL) - PerformanceCounter.QuadPart)
        / NtfsPerformanceFrequency.QuadPart;
    if ( NtfsTelemetryGuard(0x800u) )
      NtfsTelemetryUsnDeleteWorkerCompleted(a1, v5, (__int64 *)&v35, v28, v22, v4);
  }
  if ( v4 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (((v23 - 294) & 0xFFFFFFFA) != 0 || v23 == 295)
      && v23 < 0xFFFFFFED
      && v23 != -1073741608
      && v23 != -1073741802
      && v23 != -1073741807
      && v23 + 2147483643 > 1
      && v23 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v23, 0x2B1A01u);
    }
    NtfsRaiseStatusInternal(a1, v23, 0, 0, 2824705LL);
  }
}
