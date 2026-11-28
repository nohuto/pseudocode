/*
 * XREFs of NtfsFilterCallbackAcquireForCreateSection @ 0x14021D940
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsUnlockFsRtlHeader @ 0x140026710 (NtfsUnlockFsRtlHeader.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAcquirePagingShared @ 0x14016E4F0 (NtfsAcquirePagingShared.c)
 *     NtfsCreatePosixDeleteHandleForMemoryMappedFile @ 0x1401A0600 (NtfsCreatePosixDeleteHandleForMemoryMappedFile.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B69C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB480 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfSynchronize @ 0x14021E8DC (TxfSynchronize.c)
 *     NtfsEnforceReservation @ 0x14021F9FC (NtfsEnforceReservation.c)
 *     NtfsCleanCheckpoint @ 0x14021FC00 (NtfsCleanCheckpoint.c)
 */

__int64 __fastcall NtfsFilterCallbackAcquireForCreateSection(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // r13
  ULONG_PTR v6; // rbx
  void *v7; // rsp
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // ebx
  struct _ERESOURCE *v11; // rcx
  __int64 v12; // r13
  BOOLEAN v13; // r14
  __int64 v14; // rcx
  int v15; // ecx
  signed int v16; // eax
  _DWORD *v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r13
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  char v27; // cl
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned int v32; // ebx
  __int64 v34; // rdx
  int v35; // edx
  _QWORD *v36; // rsi
  _QWORD *v37; // rbx
  char v38; // r14
  __int64 v39; // rcx
  _QWORD *v40; // r13
  _QWORD *v41; // rax
  _QWORD *v42; // rcx
  _QWORD *v43; // rbx
  char v44; // bl
  __int64 v45; // rsi
  struct _ERESOURCE *v46; // rcx
  struct _ERESOURCE *v47; // rcx
  unsigned int v48; // ebx
  int v49[164]; // [rsp+20h] [rbp-2C0h] BYREF
  _BYTE v50[32]; // [rsp+2B0h] [rbp-30h] BYREF
  __int64 v51; // [rsp+2D0h] [rbp-10h]
  unsigned int v52; // [rsp+2E0h] [rbp+0h]
  char v53; // [rsp+2E4h] [rbp+4h]
  char v54; // [rsp+2E5h] [rbp+5h]
  char v55; // [rsp+2E6h] [rbp+6h]
  char v56; // [rsp+2E7h] [rbp+7h]
  char v57; // [rsp+2E8h] [rbp+8h]
  char v58; // [rsp+2E9h] [rbp+9h]
  unsigned int v59; // [rsp+2ECh] [rbp+Ch]
  __int64 v60; // [rsp+2F0h] [rbp+10h]
  __int64 v61; // [rsp+2F8h] [rbp+18h]
  __int64 v62; // [rsp+300h] [rbp+20h]
  __int64 v63[2]; // [rsp+308h] [rbp+28h] BYREF
  __int64 v64; // [rsp+318h] [rbp+38h]
  __int64 v65; // [rsp+320h] [rbp+40h]
  __int64 v66; // [rsp+328h] [rbp+48h]
  __int64 v67; // [rsp+330h] [rbp+50h]
  __int64 v68; // [rsp+338h] [rbp+58h]
  __int64 v69; // [rsp+340h] [rbp+60h]
  struct _KTHREAD *CurrentThread; // [rsp+348h] [rbp+68h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+358h] [rbp+78h] BYREF

  v59 = 294;
  v53 = 0;
  v57 = 0;
  v56 = 0;
  v54 = 0;
  v55 = 0;
  v2 = *(_QWORD *)(a1 + 16);
  v61 = v2;
  v69 = v2;
  v3 = *(_QWORD *)(v2 + 24);
  v67 = v3;
  v4 = *(_QWORD *)(v2 + 32);
  v62 = v4;
  v68 = v4;
  v5 = *(_QWORD *)(v3 + 184);
  v60 = v5;
  v66 = v5;
  v64 = *(_QWORD *)(v3 + 192);
  v65 = v64;
  if ( v4 && (*(_DWORD *)(v4 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00001A7, 0x1D11AFu);
    return 3221225895LL;
  }
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    v34 = *(_QWORD *)(v3 + 192);
    if ( (*(_DWORD *)(v34 + 4) & 0x2000000) != 0
      && (*(_DWORD *)(a1 + 28) & 0x44) != 0
      && (*(_DWORD *)(v34 + 24) & 0x40000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x1D11C5u);
      return 3221225634LL;
    }
    v35 = *(_DWORD *)(v3 + 200);
    if ( (v35 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000810, 0x1D11D9u);
      return 3221227536LL;
    }
    if ( *(_DWORD *)(v3 + 516) == 3 && *(_DWORD *)(v3 + 256) == 128 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A3, 0x1D11E2u);
      return 3221226659LL;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 192) + 24LL) & 0x40000) != 0
      && (*(_DWORD *)(*(_QWORD *)(v3 + 184) + 4LL) & 0x100) == 0
      && (*(_DWORD *)(v3 + 512) & 0x20) == 0
      && ((*(_WORD *)(v3 + 460) & 0xC0FF) != 0 || (v35 & 8) != 0)
      && *(_DWORD *)(v3 + 256) == 128
      && !*(_DWORD *)(v3 + 448) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 0x1D1200u);
      return 3221226650LL;
    }
  }
  memset(v50, 0, sizeof(v50));
  v51 = 0LL;
  v6 = NtfsInitializeTopLevelIrp((__int64)v50, 0, *(_QWORD *)(v3 + 192));
  v7 = alloca(656LL);
  v63[1] = (__int64)v49;
  v63[0] = (__int64)v49;
  memset(v49, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v63) )
    *(_WORD *)(v63[0] + 2) = 648;
  NtfsUpdateIrpContextWithTopLevel((__int64)v49, v6);
  v8 = *(_QWORD *)(*(_QWORD *)(v3 + 184) + 96LL);
  *(_QWORD *)&v49[24] = v8;
  if ( v8 && (*(_DWORD *)(v8 + 24) & 0x20000) != 0 )
    v49[4] |= 0x100000u;
  else
    v49[4] &= ~0x100000u;
  KeEnterCriticalRegion();
  if ( *(_DWORD *)(a1 + 24) == 1
    && *(_WORD *)(v5 + 188) <= 1u
    && (*(_DWORD *)(v5 + 4) & 1) == 0
    && !*(_QWORD *)(v5 + 352) )
  {
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0;
    v58 = 0;
    if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v5 + 104) + 64LL)) )
    {
      if ( *(_WORD *)v5 == 1794 )
        v39 = v5;
      else
        v39 = *(_QWORD *)(v5 + 184);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v39 + 104) + 64LL), 1u);
      v58 = 1;
    }
    v40 = (_QWORD *)(v5 + 48);
LABEL_172:
    if ( (_QWORD *)*v40 != v40 )
    {
      while ( 1 )
      {
        if ( v36 )
        {
          v41 = (_QWORD *)v36[7];
          if ( v41 == v40 )
            break;
        }
        else
        {
          v41 = (_QWORD *)*v40;
        }
        v36 = v41 - 7;
        if ( (*((_DWORD *)v41 - 13) & 2) == 0 )
          goto LABEL_194;
      }
    }
    v36 = 0LL;
LABEL_194:
    if ( v36 )
    {
      if ( (*((_DWORD *)v36 + 1) & 0x40) == 0 )
      {
        if ( !v38 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v60 + 104) + 8LL));
          v38 = 1;
        }
        v42 = v36 + 15;
        do
        {
          if ( v37 )
          {
            v43 = (_QWORD *)v37[7];
            if ( v43 == v42 )
              goto LABEL_213;
          }
          else
          {
            v43 = (_QWORD *)*v42;
            if ( (_QWORD *)*v42 == v42 )
            {
LABEL_213:
              v37 = 0LL;
              goto LABEL_172;
            }
          }
          v37 = v43 - 7;
          if ( !v37 )
            goto LABEL_172;
        }
        while ( (v37[1] & 0x30000) == 0 );
      }
      v44 = 1;
    }
    else
    {
      v44 = 0;
    }
    v45 = v60;
    if ( v38 )
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v60 + 104) + 8LL));
    if ( v58 )
    {
      if ( *(_WORD *)v45 == 1794 )
        v46 = (struct _ERESOURCE *)(*(_QWORD *)(v45 + 104) + 64LL);
      else
        v46 = *(struct _ERESOURCE **)(v45 + 8);
      ExReleaseResourceLite(v46);
    }
    if ( v44 )
    {
      v52 = NtfsCreatePosixDeleteHandleForMemoryMappedFile((__int64)v49, v45);
      if ( (v52 & 0x80000000) != 0 )
      {
        v10 = v52;
        if ( NtfsStatusDebugFlags
          && v52 < 0xFFFFFFED
          && v52 != -1073741802
          && v52 != -1073741807
          && v52 + 2147483643 > 1
          && v52 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v52, 0x1D1231u);
        }
        goto LABEL_149;
      }
    }
    v2 = v61;
  }
  v9 = 1794LL;
  v10 = 0;
  while ( 1 )
  {
    if ( v54 )
    {
      if ( *(_WORD *)v3 == 1794 )
        v11 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      else
        v11 = *(struct _ERESOURCE **)(v3 + 8);
      ExReleaseResourceLite(v11);
      v54 = 0;
      *(_QWORD *)(v3 + 520) = 0LL;
    }
    if ( v55 )
    {
      FsRtlReleaseEofLock(v3 + 120, v3 + 160);
      v55 = 0;
    }
    if ( v56 )
    {
      NtfsReleasePagingResourcePriv(v9, v3);
      v56 = 0;
    }
    if ( v10 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull((__int64)v49);
    }
    else if ( v10 != -1073741608 )
    {
      goto LABEL_105;
    }
    if ( v49 )
      NtfsPreRequestProcessingExtend((__int64)v49, (unsigned int)v10);
LABEL_105:
    v10 = 0;
    v52 = 0;
    if ( !*(_QWORD *)(v3 + 16) )
      goto LABEL_34;
    if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 184) + 112LL)) )
    {
      if ( (*(_DWORD *)(v64 + 572) & 1) != 0 )
        NtfsCleanCheckpoint(v64);
      v10 = v52;
    }
    v23 = *(_QWORD *)(v3 + 528);
    if ( !v23 )
      goto LABEL_257;
    if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
    {
      v27 = v53;
      if ( *(_QWORD *)(v2 + 40) == *(_QWORD *)(v3 + 288) + 16LL )
        v27 = 1;
      v53 = v27;
    }
    if ( !*(_QWORD *)(*(_QWORD *)(v23 + 64) + 24LL)
      || (v28 = *(_QWORD *)(v3 + 288)) == 0
      || *(_QWORD *)(v2 + 40) != v28 + 16 )
    {
LABEL_257:
      if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 28) & 0x30) != 0 && !v53 )
      {
        if ( !**(_QWORD **)(v2 + 40)
          || (*(_WORD *)(v3 + 460) & 0x80FF) == 0
          && ((*(_DWORD *)(v3 + 200) & 0x10) == 0
           || (v29 = *(_QWORD *)(v3 + 184), (v30 = *(_QWORD *)(v29 + 328)) != 0) && *(_QWORD *)(v30 + 24)
           || (*(_DWORD *)(v29 + 4) & 0x20020100) != 0x20000000) )
        {
          NtfsAcquirePagingShared(0LL, v3, 1u, 0LL);
          v57 = 1;
          if ( **(_QWORD **)(v2 + 40) )
          {
            if ( (*(_WORD *)(v3 + 460) & 0x80FF) != 0 )
            {
LABEL_139:
              NtfsReleasePagingResourcePriv(v24, v3);
              v57 = 0;
              goto LABEL_15;
            }
            if ( (*(_DWORD *)(v3 + 200) & 0x10) != 0 )
            {
              v24 = *(_QWORD *)(v3 + 184);
              v25 = *(_QWORD *)(v24 + 328);
              if ( !v25 || !*(_QWORD *)(v25 + 24) )
              {
                v26 = *(_DWORD *)(v24 + 4);
                if ( (v26 & 0x20100) == 0
                  && ((v26 & 0x20000000) != 0 || (v26 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v24)) )
                {
                  v10 = v52;
                  goto LABEL_139;
                }
              }
            }
            v10 = v52;
          }
        }
      }
      if ( v57 )
      {
        FsRtlAcquireEofLock(v3 + 120, v3 + 160);
        v55 = 1;
LABEL_20:
        v56 = 1;
        v2 = v61;
        goto LABEL_21;
      }
LABEL_15:
      v12 = 0LL;
      v13 = 0;
      if ( *(_WORD *)v3 == 1794 )
      {
        v12 = v3;
      }
      else if ( *(_QWORD *)(v3 + 16) )
      {
        v12 = *(_QWORD *)(v3 + 184);
      }
      do
      {
        if ( (*(_DWORD *)(v12 + 16) & 0x200) == 0
          || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v12 + 96) + 2160LL)) )
        {
          if ( v13 )
            goto LABEL_20;
        }
        else
        {
          if ( v13 )
            ExReleaseResourceLite(*(PERESOURCE *)(v12 + 112));
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v12 + 96) + 1432LL), Executive, 0, 0, 0LL);
        }
        v13 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 112), 1u);
      }
      while ( v13 );
      goto LABEL_20;
    }
    TxfSynchronize(v3, 0LL);
LABEL_21:
    if ( v53 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v3 + 528) + 64LL) + 136LL), 1u);
      v18 = *(_QWORD *)(v3 + 528);
      if ( (*(_DWORD *)(v18 + 24) & 0x400) != 0 )
      {
        IoStatus = 0LL;
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v18 + 64) + 136LL));
        CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v3 + 288) + 16LL), 0LL, 0, &IoStatus);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v3 + 528) + 64LL) + 136LL), 1u);
        *(_DWORD *)(*(_QWORD *)(v3 + 528) + 24LL) &= ~0x400u;
      }
      v19 = *(_QWORD *)(v3 + 528);
      if ( *(_QWORD *)(*(_QWORD *)(v19 + 64) + 24LL) )
        *(_DWORD *)(v19 + 24) |= 0x800u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v3 + 528) + 64LL) + 136LL));
    }
    if ( *(_DWORD *)(a1 + 24) != 1 )
      goto LABEL_34;
    if ( *(_WORD *)v3 == 1794 )
      v14 = v3;
    else
      v14 = *(_QWORD *)(v3 + 184);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v14 + 104) + 64LL), 1u);
    v54 = 1;
    CurrentThread = KeGetCurrentThread();
    *(_QWORD *)(v3 + 520) = CurrentThread;
    v15 = *(_DWORD *)(v3 + 512);
    if ( (v15 & 0x4000000) != 0 && (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
    {
      v10 = -1073741431;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x1D1366u);
      v52 = -1073741431;
      goto LABEL_149;
    }
    v16 = (v15 & 0x10000) != 0 ? -1073741202 : (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
    v52 = v16;
    if ( v16 < 0 )
      break;
    v10 = FsRtlCheckOplockForFsFilterCallback(v3 + 88, a1, 0LL);
    v52 = v10;
    if ( v10 < 0 )
    {
      v10 = v52;
      if ( NtfsStatusDebugFlags
        && v52 < 0xFFFFFFED
        && v52 != -1073741802
        && v52 != -1073741807
        && v52 + 2147483643 > 1
        && v52 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v52, 0x1D1379u);
      }
      goto LABEL_149;
    }
    if ( (*(_DWORD *)(a1 + 28) & 0x44) != 0 && (*(_DWORD *)(v3 + 200) & 0x40000) == 0 )
    {
      v10 = NtfsEnforceReservation((unsigned int)v49);
      v52 = v10;
      if ( v10 < 0 )
      {
        v10 = v52;
        if ( NtfsStatusDebugFlags
          && v52 < 0xFFFFFFED
          && v52 != -1073741802
          && v52 != -1073741807
          && v52 + 2147483643 > 1
          && v52 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v52, 0x1D1391u);
        }
        goto LABEL_149;
      }
      SetFlagInterlocked((unsigned int *)(v3 + 200), 0x40000u);
    }
    if ( *(_DWORD *)(v3 + 236) || (*(_DWORD *)(v3 + 200) & 0x100) != 0 )
      v59 = 299;
    else
      v59 = 298;
LABEL_34:
    v17 = *(_DWORD **)(a1 + 32);
    if ( v17 && *v17 >= 0x10u )
    {
      v17[3] = 0;
      if ( *(_DWORD *)(v3 + 256) == 128 && *(_BYTE *)(v3 + 460) )
        v17[3] = *(_DWORD *)(v3 + 452);
      if ( (*(_DWORD *)(v3 + 200) & 0x20000) != 0 && *(_DWORD *)(a1 + 24) == 1 )
      {
        v17[2] |= 0xAu;
        if ( (*(_DWORD *)(a1 + 28) & 0x44) != 0 )
        {
          v20 = v60;
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v60 + 104) + 8LL));
          v21 = *(_QWORD *)(v20 + 296);
          if ( v21 )
          {
            v22 = *(_QWORD *)(v21 + 48);
            if ( v22 )
            {
              *(_DWORD *)(v22 + 144) |= 2u;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 296) + 48LL) + 144LL) &= ~1u;
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 296) + 48LL) + 136LL) = 0LL;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 296) + 48LL) + 144LL) &= ~4u;
            }
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v20 + 104) + 8LL));
          NtfsPostUsnChangeWithOverrideOption((__int64)v49, v3, 1u, 0, 0LL, 0LL, 0LL);
          if ( (*(_DWORD *)(a1 + 40) & 2) == 0 )
          {
            *(_DWORD *)(v2 + 80) |= 0x1000u;
            if ( v62 )
              SetFlagInterlocked((unsigned int *)(v62 + 4), 0x100000u);
          }
        }
      }
      v17[1] = 16;
    }
    if ( *(_DWORD *)(a1 + 24) == 1 && (*(_DWORD *)(a1 + 40) & 1) == 0 )
    {
      *(_DWORD *)(v2 + 80) |= 0x80000u;
      if ( v62 )
      {
        if ( (*(_DWORD *)(v62 + 4) & 0x2000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v62 + 4), 0x2000000u);
        v10 = v52;
      }
    }
    v9 = 1794LL;
    if ( v10 != -1073741608 && v10 != -1073741432 )
      goto LABEL_149;
  }
  v10 = v52;
  if ( NtfsStatusDebugFlags && v52 + 2147483643 > 1 )
    NtfsStatusTraceAndDebugInternal(0LL, v52, 0x1D136Cu);
LABEL_149:
  KeLeaveCriticalRegion();
  NtfsCleanupIrpContext((__int64)v49, 1);
  if ( v10 < 0 )
  {
    if ( v54 )
    {
      *(_QWORD *)(v3 + 520) = 0LL;
      if ( *(_WORD *)v3 == 1794 )
        v47 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 104) + 64LL);
      else
        v47 = *(struct _ERESOURCE **)(v3 + 8);
      ExReleaseResourceLite(v47);
    }
    if ( v55 )
      NtfsUnlockFsRtlHeader(0LL, v3);
    if ( v56 )
      NtfsReleasePagingResourcePriv(v31, v3);
    v48 = v52;
    if ( NtfsStatusDebugFlags
      && v52 < 0xFFFFFFED
      && v52 != -1073741802
      && v52 != -1073741807
      && v52 + 2147483643 > 1
      && v52 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v52, 0x1D147Eu);
    }
    v59 = v48;
  }
  v32 = v59;
  if ( NtfsStatusDebugFlags
    && v59
    && v59 != 294
    && v59 - 298 > 1
    && v59 < 0xFFFFFFED
    && v59 != -1073741608
    && v59 != -1073741802
    && v59 != -1073741807
    && v59 + 2147483643 > 1
    && v59 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v59, 0x1D1481u);
  }
  return v32;
}
