/*
 * XREFs of NtfsFlushVolume @ 0x14014FF48
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x140011FEC (NtfsVerifyVolumeRequest.c)
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 *     NtfsLockVolumeInternal @ 0x1400D8AC4 (NtfsLockVolumeInternal.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1400E49D0 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1400E8088 (NtfsPerformSurpriseRemoval.c)
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     NtfsCommonFlushBuffers @ 0x1401A75A0 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1401B5804 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x140228CAC (NtfsCheckpointVolumeForShutdown.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 *     NtfsVolumeDasdIo @ 0x14024F31C (NtfsVolumeDasdIo.c)
 *     NtfsCommonPnp @ 0x140268834 (NtfsCommonPnp.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402775AC (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCreateUsnJournal @ 0x140283C34 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x140285950 (NtfsEncryptionKeyCtlWalker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRestoreScbSnapshots @ 0x14000F16C (NtfsRestoreScbSnapshots.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x140019440 (NtfsCleanupTransaction.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     McTemplateU0ppd_EtwWriteTransfer @ 0x140030878 (McTemplateU0ppd_EtwWriteTransfer.c)
 *     NtfsFlushVolumeMultiThreadFcbWalker @ 0x140035C7C (NtfsFlushVolumeMultiThreadFcbWalker.c)
 *     NtfsPostVcbIsCorrupt @ 0x14003B754 (NtfsPostVcbIsCorrupt.c)
 *     NtfsPurgeLogFile @ 0x14003DE00 (NtfsPurgeLogFile.c)
 *     McTemplateU0pp_EtwWriteTransfer @ 0x140042AE4 (McTemplateU0pp_EtwWriteTransfer.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x140048C68 (NtfsFlushVolumeExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401518E0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     IoPerfEntityDisable @ 0x14017F2A4 (IoPerfEntityDisable.c)
 *     NtfsGetNextFcbTableEntry @ 0x140189D00 (NtfsGetNextFcbTableEntry.c)
 *     NtfsFspCloseInternal @ 0x140189FE0 (NtfsFspCloseInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecrementFcbCloseCount @ 0x1401EB7B0 (NtfsDecrementFcbCloseCount.c)
 *     LfsFlushToLsn @ 0x1401F9550 (LfsFlushToLsn.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 *     NtfsAcquireAllFiles @ 0x14022A930 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x14022AD64 (NtfsReleaseAllFiles.c)
 *     NtfsAbortTransaction @ 0x14025E4D0 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E05C (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsFlushVolume(_DWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r14
  char v6; // dl
  __int64 v7; // r8
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // r12d
  __int64 v11; // r13
  __int64 NextFcbTableEntry; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r13
  _QWORD *v16; // rcx
  _QWORD *i; // rax
  unsigned int v18; // ecx
  unsigned int v19; // edx
  unsigned int v20; // r8d
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 *v24; // r13
  __int64 v25; // rax
  __int64 v26; // r12
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned int n; // eax
  __int64 v32; // r12
  __int64 v33; // rax
  __int64 v34; // rax
  unsigned int m; // eax
  __int64 v36; // rcx
  _QWORD *j; // rcx
  __int64 v38; // rdx
  __int64 v39; // rdx
  int v40; // eax
  __int64 *v41; // r12
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdx
  unsigned int ii; // eax
  __int64 v49; // rdx
  _QWORD *v50; // rax
  __int64 v51; // rcx
  int v52; // [rsp+30h] [rbp-108h]
  char v53; // [rsp+31h] [rbp-107h]
  char v54; // [rsp+31h] [rbp-107h]
  char v55; // [rsp+31h] [rbp-107h]
  int v56; // [rsp+38h] [rbp-100h]
  __int64 v57; // [rsp+40h] [rbp-F8h]
  unsigned __int32 Status; // [rsp+48h] [rbp-F0h] BYREF
  unsigned int k; // [rsp+4Ch] [rbp-ECh]
  __int64 v60; // [rsp+50h] [rbp-E8h]
  __int64 v61; // [rsp+58h] [rbp-E0h]
  __int64 v62; // [rsp+60h] [rbp-D8h]
  __int64 v63; // [rsp+68h] [rbp-D0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-C8h] BYREF
  unsigned int v65; // [rsp+80h] [rbp-B8h]
  unsigned int v66; // [rsp+84h] [rbp-B4h]
  __int64 v67; // [rsp+88h] [rbp-B0h]
  _QWORD v68[2]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v69; // [rsp+A0h] [rbp-98h]
  _DWORD *v70; // [rsp+A8h] [rbp-90h]
  unsigned int v71; // [rsp+B0h] [rbp-88h]
  _QWORD *v72; // [rsp+C0h] [rbp-78h]
  __int64 v73; // [rsp+C8h] [rbp-70h]
  __int64 *v74; // [rsp+D0h] [rbp-68h]
  __int128 v75; // [rsp+E8h] [rbp-50h]
  __int64 v76; // [rsp+F8h] [rbp-40h]

  v68[1] = a1;
  v67 = a2;
  Status = 0;
  v5 = 0LL;
  v57 = 0LL;
  v62 = 0LL;
  v60 = 0LL;
  v63 = 0LL;
  IoStatus = 0LL;
  v6 = a3 & 0x3F;
  v52 = a3 & 0x3F;
  v8 = a3 >> 5;
  LOBYTE(v8) = (a3 >> 7) & 0x10 | v8 & 0x20;
  v7 = a3 >> 6;
  LOBYTE(v8) = BYTE2(v52) & 0xC0 | v7 & 0xF | v8;
  BYTE2(v52) = v8;
  if ( (a1[3] & 1) == 0 )
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1118039LL);
  v70 = a1 + 4;
  if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
  {
    McTemplateU0ppd_EtwWriteTransfer(v8, &flush_c3930, KeGetCurrentThread(), a2, v52);
    v5 = 0LL;
    LOBYTE(v8) = BYTE2(v52);
    v6 = v52;
  }
  if ( (v6 & 3) != 0 || (v8 & 0x10) != 0 )
  {
    LOBYTE(v7) = 1;
    NtfsFspCloseInternal(0, a2, v7, 0, 0);
  }
  LOBYTE(v7) = 1;
  NtfsAcquireExclusiveVcb(a1, a2, v7);
  v56 = 1;
  SetFlagInterlocked((unsigned int *)(a2 + 24), 0x80u);
  v9 = *(_DWORD *)(a2 + 4);
  if ( (v9 & 0x8000000) != 0 )
  {
    BYTE1(v52) |= 0x80u;
    LOBYTE(v52) = v52 & 0xFE;
    BYTE2(v52) &= ~0x10u;
  }
  if ( (v9 & 0x2000000) != 0 )
    LOBYTE(v52) = v52 & 0xFE;
  if ( (v52 & 2) != 0 || (v52 & 0x100000) != 0 )
    SetFlagInterlocked((unsigned int *)(a2 + 4), 0x200u);
  if ( (v52 & 0x8000) == 0 )
    LfsFlushToLsn(*(_QWORD *)(a2 + 232), NtfsLargeMax);
  if ( (v52 & 8) != 0 )
    SetFlagInterlocked((unsigned int *)(a2 + 24), 1u);
  if ( (v52 & 0x10) != 0 )
    SetFlagInterlocked((unsigned int *)(a2 + 24), 8u);
  if ( (v52 & 0x18) != 0 || (v52 & 0x8000) != 0 )
    IoPerfEntityDisable((struct _IO_PERF_ENTITY_DATA *)(a2 + 10496));
  v18 = *(_DWORD *)(a2 + 1352);
  v19 = v18 / 0x7A120;
  if ( dword_140099D9C > v18 / 0x7A120 )
    v19 = dword_140099D9C;
  v71 = v19;
  v20 = (v18 + 15) >> 4;
  if ( v19 < v20 )
    v20 = v19;
  if ( v18 <= dword_140099D98 || v20 < 2 )
  {
    v10 = 0;
    k = 0;
    do
    {
      v68[0] = 0LL;
      v11 = a2 + 656;
      ExAcquirePushLockSharedEx(a2 + 656, 0LL);
      NextFcbTableEntry = NtfsGetNextFcbTableEntry(a2, v68);
      v5 = NextFcbTableEntry;
      v57 = NextFcbTableEntry;
      if ( NextFcbTableEntry )
      {
        _InterlockedAdd((volatile signed __int32 *)(NextFcbTableEntry + 28), 1u);
        BYTE1(v52) |= 4u;
        v5 = NextFcbTableEntry;
        v10 = k;
      }
      ExReleasePushLockEx(a2 + 656, 0LL);
      while ( v5 )
      {
        ExAcquirePushLockSharedEx(v11, 0LL);
        v15 = 0LL;
        if ( v68[0] )
        {
          v16 = (_QWORD *)v68[0];
          i = *(_QWORD **)(v68[0] + 8LL);
          if ( i )
          {
            while ( *i )
              i = (_QWORD *)*i;
          }
          else
          {
            for ( i = (_QWORD *)(*(_QWORD *)(v68[0] + 16LL) & 0xFFFFFFFFFFFFFFFCuLL);
                  i && (_QWORD *)*i != v16;
                  i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              v16 = i;
            }
          }
          v72 = i;
        }
        else
        {
          i = 0LL;
          for ( j = *(_QWORD **)(a2 + 1344); j; j = (_QWORD *)*j )
            i = j;
        }
        if ( i )
        {
          v68[0] = i;
          v15 = *(i - 1);
        }
        v62 = v15;
        if ( v15 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v15 + 28), 1u);
          BYTE1(v52) |= 2u;
          v10 = k;
        }
        ExReleasePushLockEx(a2 + 656, 0LL);
        NtfsFlushVolumeFlushSingleFcb((_DWORD)a1, v10, (__int64)&Status);
        v5 = v15;
        v57 = v15;
        LOBYTE(v13) = BYTE1(v52) & 0xF9 | (2 * (BYTE1(v52) & 2)) & 0xFD;
        BYTE1(v52) = v13;
        v11 = a2 + 656;
      }
      k = ++v10;
    }
    while ( v10 < 2 );
  }
  else
  {
    NtfsFlushVolumeMultiThreadFcbWalker((__int64)a1, a2, v52, (__int64)&Status, v20);
  }
  v21 = *(_QWORD *)(a2 + 32);
  if ( v21 )
  {
    v5 = *(_QWORD *)(v21 + 184);
    v57 = v5;
    NtfsAcquireExclusiveFcb((__int64)a1, v5, 0LL, 1);
    v55 = BYTE1(v52) | 0x10;
    v32 = v5 + 64;
    v69 = v5 + 64;
    v33 = *(_QWORD *)(v5 + 64);
    if ( v33 == v5 + 64 )
      v60 = 0LL;
    else
      v60 = v33 - 168;
    while ( v60 )
    {
      v34 = *(_QWORD *)(v60 + 168);
      if ( v34 == v32 )
        v63 = 0LL;
      else
        v63 = v34 - 168;
      if ( v63 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v63 + 212), 1u);
        v55 |= 8u;
        v5 = v57;
      }
      if ( *(_DWORD *)(v60 + 256) == 128 )
        NtfsTeardownStructures((int)a1, 0LL);
      if ( a1[6] )
        NtfsCheckpointCurrentTransaction(a1);
      if ( (v55 & 8) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v63 + 212));
        v55 &= ~8u;
        v5 = v57;
      }
      v60 = v63;
    }
    NtfsReleaseFcbEx((__int64)a1, v5, 0);
    BYTE1(v52) = v55 & 0xEF;
  }
  if ( (v52 & 2) != 0 || (v52 & 0x100000) != 0 )
  {
    LOBYTE(v14) = 1;
    NtfsFspCloseInternal(0, a2, v14, 0, 0);
  }
  if ( (v52 & 0x80000) == 0 && (v52 & 0x40000) == 0 )
  {
    if ( (v52 & 8) != 0 )
    {
      v38 = *(_QWORD *)(a2 + 192);
      if ( v38 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v38 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 512LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL), 0);
      }
    }
    if ( (v52 & 0x10) != 0 )
    {
      v39 = *(_QWORD *)(a2 + 192);
      if ( v39 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v39 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 512LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL), 0);
      }
    }
    v61 = 0LL;
    v75 = 0LL;
    v76 = 0LL;
    v22 = *(_QWORD *)(a2 + 40);
    if ( v22 )
      *(_QWORD *)&v75 = *(_QWORD *)(v22 + 184);
    v74 = (__int64 *)(a2 + 72);
    v23 = *(_QWORD *)(a2 + 72);
    if ( v23 )
      *((_QWORD *)&v75 + 1) = *(_QWORD *)(v23 + 184);
    v24 = (__int64 *)(a2 + 48);
    v69 = a2 + 48;
    v25 = *(_QWORD *)(a2 + 48);
    if ( v25 )
      v76 = *(_QWORD *)(v25 + 184);
    for ( k = 0; k != 3; ++k )
    {
      v5 = *((_QWORD *)&v75 + k);
      v57 = v5;
      if ( v5 )
      {
        if ( v5 == *(_QWORD *)(*v24 + 184) )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( ((v52 & 2) != 0 || (v52 & 0x100000) != 0) && (v52 & 0x4000) == 0 )
          {
            NtfsAcquireAllFiles(a1, a2, 7LL);
            BYTE1(v52) |= 0x40u;
            ++v56;
          }
        }
        else
        {
          v62 = *((_QWORD *)&v75 + k);
          _InterlockedAdd((volatile signed __int32 *)(v5 + 24), 1u);
          v53 = BYTE1(v52) | 1;
          if ( *(_QWORD *)(v5 + 112) )
          {
            LOBYTE(v14) = 1;
            if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v5, v14) )
            {
              v65 = 0;
              for ( m = 0; ; ++m )
              {
                v65 = m;
                if ( m >= 2 )
                  break;
                v36 = *(_QWORD *)&a1[2 * m + 10];
                if ( !v36 || v36 == v5 )
                {
                  *(_QWORD *)&a1[2 * m + 10] = v5;
                  break;
                }
              }
            }
            v53 |= 0x20u;
          }
          NtfsAcquireExclusiveFcb((__int64)a1, v5, 0LL, 1);
          BYTE1(v52) = v53 | 0x10;
        }
        v26 = v5 + 64;
        v73 = v5 + 64;
        v27 = *(_QWORD *)(v5 + 64);
        if ( v27 == v5 + 64 )
          v61 = 0LL;
        else
          v61 = v27 - 168;
        while ( 1 )
        {
          v28 = v61;
          if ( !v61 )
            break;
          v29 = *(_QWORD *)(v61 + 168);
          if ( v29 == v26 )
            v60 = 0LL;
          else
            v60 = v29 - 168;
          IoStatus.Status = 0;
          a1[5] = 0;
          if ( v60 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v60 + 212), 1u);
            LOBYTE(v52) = v52 | 0x80;
            v5 = v57;
          }
          if ( (v52 & 1) != 0 || (v52 & 0x100000) != 0 && *(_QWORD *)(v28 + 504) )
          {
            CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v28 + 288) + 16LL), 0LL, 0, &IoStatus);
            if ( IoStatus.Status < 0 )
            {
              if ( !Status )
                Status = IoStatus.Status;
              a1[5] = 0;
            }
            NtfsCleanupTransaction((__int64)a1, IoStatus.Status, 1);
            NtfsCheckpointCurrentTransaction(a1);
            v5 = v57;
          }
          if ( ((v52 & 2) != 0 || (v52 & 0x100000) != 0 && *(_QWORD *)(v61 + 504)) && !IoStatus.Status )
          {
            if ( (v52 & 1) != 0 || (v40 = 0, (v52 & 0x100000) != 0) )
              v40 = 4;
            if ( !(unsigned __int8)NtfsPurgeCacheSection(a1, v61, 0LL, 0LL, v40) && !Status )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x1111FDu);
              Status = -1073741797;
              v5 = v57;
            }
          }
          if ( (v52 & 0x80u) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v60 + 212));
            LOBYTE(v52) = v52 & 0x7F;
            v5 = v57;
          }
          v61 = v60;
        }
        if ( *(_QWORD *)(*v24 + 184) == v5 )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( (v52 & 0x4000) != 0 )
          {
            NtfsReleaseAllFiles(a1, a2, 6LL);
            --v56;
            BYTE1(v52) &= ~0x40u;
          }
        }
        else
        {
          NtfsDecrementFcbCloseCount(v62);
          v54 = BYTE1(v52) & 0xFE;
          if ( (v54 & 0x20) != 0 )
          {
            NtfsReleasePagingResourcePriv(v30, v5);
            if ( a1 )
            {
              v66 = 0;
              for ( n = 0; ; ++n )
              {
                v66 = n;
                if ( n >= 2 )
                  break;
                if ( *(_QWORD *)&a1[2 * n + 10] == v5 )
                  *(_QWORD *)&a1[2 * n + 10] = 0LL;
              }
            }
            v54 &= ~0x20u;
          }
          NtfsReleaseFcbEx((__int64)a1, v5, 0);
          BYTE1(v52) = v54 & 0xEF;
        }
      }
    }
    if ( (v52 & 8) != 0 )
    {
      v41 = v74;
      if ( *v74 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*v74 + 184), 0LL, 1);
        v42 = *v41;
        *(_DWORD *)(*v41 + 512) |= 0x10000u;
        if ( (!a1 || (*v70 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v42, &flush_c4690, *v41, a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*v41 + 184), 0);
      }
      if ( *v24 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2328), 1u);
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*v24 + 184), 0LL, 1);
        v43 = *v24;
        *(_DWORD *)(*v24 + 512) |= 0x10000u;
        if ( (!a1 || (*v70 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v43, &flush_c4711, *(_QWORD *)(a2 + 48), a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
        ExReleaseResourceLite((PERESOURCE)(a2 + 2328));
      }
      v44 = *(_QWORD *)(a2 + 40);
      if ( v44 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v44 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 512LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 184LL), 0);
      }
    }
    if ( (v52 & 0x10) != 0 )
    {
      v45 = *(_QWORD *)(a2 + 72);
      if ( v45 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v45 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 72) + 512LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
      }
      v46 = *(_QWORD *)(a2 + 40);
      if ( v46 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v46 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 512LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 184LL), 0);
      }
    }
    if ( (v52 & 0x200000) != 0 )
      NtfsPurgeLogFile(a2, (__int64)a1);
  }
  if ( (v52 & 2) != 0 || (v52 & 0x100000) != 0 )
    ClearFlagInterlocked((unsigned int *)(a2 + 4), 512);
  if ( (v52 & 0x80u) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v60 + 212));
    v5 = v57;
  }
  if ( (v52 & 0x100) != 0 )
    NtfsDecrementFcbCloseCount(v62);
  if ( (v52 & 0x2000) != 0 )
  {
    if ( a1[6] )
    {
      for ( ii = 0; ii < 2; ++ii )
      {
        v49 = *(_QWORD *)&a1[2 * ii + 10];
        if ( !v49 || v49 == v5 )
        {
          *(_QWORD *)&a1[2 * ii + 10] = v5;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v13, v5);
      v50 = a1 + 10;
      v51 = 2LL;
      do
      {
        if ( *v50 == v5 )
          *v50 = 0LL;
        ++v50;
        --v51;
      }
      while ( v51 );
    }
  }
  if ( (v52 & 0x1000) != 0 )
    NtfsReleaseFcbEx((__int64)a1, v5, 0);
  if ( (v52 & 0x400) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 28));
  if ( (v52 & 0x200) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v62 + 28));
  if ( (v52 & 0x800) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v63 + 212));
  if ( (v52 & 0x4000) != 0 )
  {
    NtfsReleaseAllFiles(a1, a2, 6LL);
    --v56;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x80u) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 24), 0xFFFFFF7F);
  if ( v56 >= 1 )
    NtfsReleaseVcb((__int64)a1, a2);
  return Status;
}
