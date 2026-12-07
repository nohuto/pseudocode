/*
 * XREFs of NtfsFlushVolume
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsCommonPnp
 *     NtfsCommonVolumeOpen
 *     NtfsCreateUsnJournal
 *     NtfsDeleteUsnJournal
 *     NtfsDismountVolume
 *     NtfsEdpClearKeysFromMemoryWorker
 *     NtfsEncryptionKeyCtlWalker
 *     NtfsLockVolumeInternal
 *     NtfsPerformSurpriseRemoval
 *     NtfsVerifyVolumeRequest
 *     NtfsVolumeDasdIo
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     IoPerfEntityDisable
 *     LfsFlushToLsn
 *     McTemplateU0pp_EtwWriteTransfer
 *     McTemplateU0ppd_EtwWriteTransfer
 *     NtfsAbortTransaction
 *     NtfsAcquireAllFiles
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupTransaction
 *     NtfsDecrementFcbCloseCount
 *     NtfsFlushVolumeExceptionFilter
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFlushVolumeMultiThreadFcbWalker
 *     NtfsFspCloseInternal
 *     NtfsGetNextFcbTableEntry
 *     NtfsPostVcbIsCorrupt
 *     NtfsPurgeCacheSection
 *     NtfsPurgeFileRecordCache
 *     NtfsPurgeLogFile
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllFiles
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsRestoreScbSnapshots
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsFlushVolume(_DWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r14
  char v6; // dl
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // r12d
  unsigned __int64 *v10; // r13
  unsigned __int64 NextFcbTableEntry; // rax
  __int64 v12; // rcx
  __int64 v13; // r13
  unsigned __int64 v14; // rcx
  _QWORD *i; // rax
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // r8d
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 *v22; // r13
  __int64 v23; // rax
  __int64 v24; // r12
  __int64 v25; // rax
  __int64 *v26; // r9
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int n; // eax
  __int64 v30; // r12
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned int m; // eax
  __int64 v34; // rcx
  _QWORD *j; // rcx
  __int64 v36; // rdx
  __int64 v37; // rdx
  ULONG v38; // eax
  __int64 *v39; // r12
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rdx
  unsigned int ii; // eax
  __int64 v47; // rdx
  _QWORD *v48; // rax
  __int64 v49; // rcx
  unsigned int v50; // [rsp+30h] [rbp-108h] BYREF
  int v51; // [rsp+38h] [rbp-100h]
  __int64 v52; // [rsp+40h] [rbp-F8h]
  unsigned __int32 Status; // [rsp+48h] [rbp-F0h] BYREF
  unsigned int k; // [rsp+4Ch] [rbp-ECh]
  __int64 v55; // [rsp+50h] [rbp-E8h]
  __int64 *v56; // [rsp+58h] [rbp-E0h]
  __int64 v57; // [rsp+60h] [rbp-D8h]
  __int64 v58; // [rsp+68h] [rbp-D0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-C8h] BYREF
  unsigned int v60; // [rsp+80h] [rbp-B8h]
  unsigned int v61; // [rsp+84h] [rbp-B4h]
  __int64 v62; // [rsp+88h] [rbp-B0h]
  unsigned __int64 v63[2]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v64; // [rsp+A0h] [rbp-98h]
  _DWORD *v65; // [rsp+A8h] [rbp-90h]
  unsigned int v66; // [rsp+B0h] [rbp-88h]
  _QWORD *v67; // [rsp+C0h] [rbp-78h]
  __int64 v68; // [rsp+C8h] [rbp-70h]
  __int64 *v69; // [rsp+D0h] [rbp-68h]
  __int128 v70; // [rsp+E8h] [rbp-50h]
  __int64 v71; // [rsp+F8h] [rbp-40h]

  v63[1] = (unsigned __int64)a1;
  v62 = a2;
  Status = 0;
  v5 = 0LL;
  v52 = 0LL;
  v57 = 0LL;
  v55 = 0LL;
  v58 = 0LL;
  IoStatus = 0LL;
  v6 = a3 & 0x3F;
  v50 = a3 & 0x3F;
  v7 = a3 >> 5;
  LOBYTE(v7) = (a3 >> 6) & 0xF | (a3 >> 7) & 0x10 | v7 & 0x20;
  BYTE2(v50) = v7;
  if ( (a1[3] & 1) == 0 )
  {
    NtfsRaiseStatusInternal((__int64)a1, 0xC00000D8, 0LL, 0LL, 1118039LL);
  }
  v65 = a1 + 4;
  if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x1000) != 0 )
  {
    McTemplateU0ppd_EtwWriteTransfer(v7, &flush_c3930, KeGetCurrentThread(), a2, v50);
    v5 = v52;
    LOBYTE(v7) = BYTE2(v50);
    v6 = v50;
  }
  if ( (v6 & 3) != 0 || (v7 & 0x10) != 0 )
  {
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  }
  NtfsAcquireExclusiveVcb((__int64)a1, a2, 1);
  v51 = 1;
  SetFlagInterlocked((unsigned int *)(a2 + 24), 0x80u);
  v8 = *(_DWORD *)(a2 + 4);
  if ( (v8 & 0x8000000) != 0 )
  {
    BYTE1(v50) |= 0x80u;
    LOBYTE(v50) = v50 & 0xFE;
    BYTE2(v50) &= ~0x10u;
  }
  if ( (v8 & 0x2000000) != 0 )
  {
    LOBYTE(v50) = v50 & 0xFE;
  }
  if ( (v50 & 2) != 0 || (v50 & 0x100000) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 4), 0x200u);
  }
  if ( (v50 & 0x8000) == 0 )
  {
    LfsFlushToLsn(*(_QWORD *)(a2 + 232), NtfsLargeMax);
  }
  if ( (v50 & 8) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 24), 1u);
  }
  if ( (v50 & 0x10) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 24), 8u);
  }
  if ( (v50 & 0x18) != 0 || (v50 & 0x8000) != 0 )
  {
    IoPerfEntityDisable((struct _IO_PERF_ENTITY_DATA *)(a2 + 10496));
  }
  v16 = *(_DWORD *)(a2 + 1352);
  v17 = v16 / 0x7A120;
  if ( dword_140099D9C > v16 / 0x7A120 )
  {
    v17 = dword_140099D9C;
  }
  v66 = v17;
  v18 = (v16 + 15) >> 4;
  if ( v17 < v18 )
  {
    v18 = v17;
  }
  if ( v16 <= dword_140099D98 || v18 < 2 )
  {
    v9 = 0;
    k = 0;
    do
    {
      v63[0] = 0LL;
      v10 = (unsigned __int64 *)(a2 + 656);
      ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 656), 0);
      NextFcbTableEntry = NtfsGetNextFcbTableEntry(a2, v63);
      v5 = NextFcbTableEntry;
      v52 = NextFcbTableEntry;
      if ( NextFcbTableEntry )
      {
        _InterlockedAdd((volatile signed __int32 *)(NextFcbTableEntry + 28), 1u);
        BYTE1(v50) |= 4u;
        v5 = v52;
        v9 = k;
      }
      ExReleasePushLockEx(a2 + 656, 0LL);
      while ( v5 )
      {
        ExAcquirePushLockSharedEx(v10, 0);
        v13 = 0LL;
        if ( v63[0] )
        {
          v14 = v63[0];
          i = *(_QWORD **)(v63[0] + 8);
          if ( i )
          {
            while ( *i )
            {
              i = (_QWORD *)*i;
            }
          }
          else
          {
            for ( i = (_QWORD *)(*(_QWORD *)(v63[0] + 16) & 0xFFFFFFFFFFFFFFFCuLL);
                  i && *i != v14;
                  i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              v14 = (unsigned __int64)i;
            }
          }
          v67 = i;
        }
        else
        {
          i = 0LL;
          for ( j = *(_QWORD **)(a2 + 1344); j; j = (_QWORD *)*j )
          {
            i = j;
          }
        }
        if ( i )
        {
          v63[0] = (unsigned __int64)i;
          v13 = *(i - 1);
        }
        v57 = v13;
        if ( v13 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v13 + 28), 1u);
          BYTE1(v50) |= 2u;
          v5 = v52;
          v9 = k;
        }
        ExReleasePushLockEx(a2 + 656, 0LL);
        NtfsFlushVolumeFlushSingleFcb((__int64)a1, a2, v5, (char *)&v50, v9, (volatile signed __int32 *)&Status);
        v5 = v13;
        v52 = v13;
        LOBYTE(v12) = BYTE1(v50) & 0xF9 | (2 * (BYTE1(v50) & 2)) & 0xFD;
        BYTE1(v50) = v12;
        v10 = (unsigned __int64 *)(a2 + 656);
      }
      k = ++v9;
    }
    while ( v9 < 2 );
  }
  else
  {
    NtfsFlushVolumeMultiThreadFcbWalker((__int64)a1, a2, v50, (__int64)&Status, v18);
  }
  v19 = *(_QWORD *)(a2 + 32);
  if ( v19 )
  {
    v5 = *(_QWORD *)(v19 + 184);
    v52 = v5;
    NtfsAcquireExclusiveFcb((__int64)a1, v5, 0LL, 1);
    BYTE1(v50) |= 0x10u;
    v30 = v5 + 64;
    v64 = v5 + 64;
    v31 = *(_QWORD *)(v5 + 64);
    if ( v31 == v5 + 64 )
    {
      v55 = 0LL;
    }
    else
    {
      v55 = v31 - 168;
    }
    while ( v55 )
    {
      v32 = *(_QWORD *)(v55 + 168);
      if ( v32 == v30 )
      {
        v58 = 0LL;
      }
      else
      {
        v58 = v32 - 168;
      }
      if ( v58 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v58 + 212), 1u);
        BYTE1(v50) |= 8u;
        v5 = v52;
      }
      if ( *(_DWORD *)(v55 + 256) == 128 )
      {
        NtfsTeardownStructures((__int64)a1, v55, 0LL, 0, 0LL);
      }
      if ( a1[6] )
      {
        NtfsCheckpointCurrentTransaction((__int64)a1);
      }
      if ( (v50 & 0x800) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v58 + 212));
        BYTE1(v50) &= ~8u;
        v5 = v52;
      }
      v55 = v58;
    }
    NtfsReleaseFcbEx((__int64)a1, v5, 0);
    BYTE1(v50) &= ~0x10u;
  }
  if ( (v50 & 2) != 0 || (v50 & 0x100000) != 0 )
  {
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  }
  if ( (v50 & 0x80000) == 0 && (v50 & 0x40000) == 0 )
  {
    if ( (v50 & 8) != 0 )
    {
      v36 = *(_QWORD *)(a2 + 192);
      if ( v36 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v36 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 512LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL), 0);
      }
    }
    if ( (v50 & 0x10) != 0 )
    {
      v37 = *(_QWORD *)(a2 + 192);
      if ( v37 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v37 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 512LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 184LL), 0);
      }
    }
    v56 = 0LL;
    v70 = 0LL;
    v71 = 0LL;
    v20 = *(_QWORD *)(a2 + 40);
    if ( v20 )
    {
      *(_QWORD *)&v70 = *(_QWORD *)(v20 + 184);
    }
    v69 = (__int64 *)(a2 + 72);
    v21 = *(_QWORD *)(a2 + 72);
    if ( v21 )
    {
      *((_QWORD *)&v70 + 1) = *(_QWORD *)(v21 + 184);
    }
    v22 = (__int64 *)(a2 + 48);
    v64 = a2 + 48;
    v23 = *(_QWORD *)(a2 + 48);
    if ( v23 )
    {
      v71 = *(_QWORD *)(v23 + 184);
    }
    for ( k = 0; k != 3; ++k )
    {
      v5 = *((_QWORD *)&v70 + k);
      v52 = v5;
      if ( v5 )
      {
        if ( v5 == *(_QWORD *)(*v22 + 184) )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( ((v50 & 2) != 0 || (v50 & 0x100000) != 0) && (v50 & 0x4000) == 0 )
          {
            NtfsAcquireAllFiles((__int64)a1, a2, 7);
            BYTE1(v50) |= 0x40u;
            ++v51;
          }
        }
        else
        {
          v57 = v5;
          _InterlockedAdd((volatile signed __int32 *)(v5 + 24), 1u);
          BYTE1(v50) |= 1u;
          v5 = v52;
          if ( *(_QWORD *)(v52 + 112) )
          {
            if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v52, 1u) )
            {
              v60 = 0;
              for ( m = 0; ; ++m )
              {
                v60 = m;
                if ( m >= 2 )
                {
                  break;
                }
                v34 = *(_QWORD *)&a1[2 * m + 10];
                if ( !v34 || v34 == v5 )
                {
                  *(_QWORD *)&a1[2 * m + 10] = v5;
                  break;
                }
              }
            }
            BYTE1(v50) |= 0x20u;
          }
          NtfsAcquireExclusiveFcb((__int64)a1, v5, 0LL, 1);
          BYTE1(v50) |= 0x10u;
        }
        v24 = v5 + 64;
        v68 = v5 + 64;
        v25 = *(_QWORD *)(v5 + 64);
        if ( v25 == v5 + 64 )
        {
          v56 = 0LL;
        }
        else
        {
          v56 = (__int64 *)(v25 - 168);
        }
        while ( 1 )
        {
          v26 = v56;
          if ( !v56 )
          {
            break;
          }
          v27 = v56[21];
          if ( v27 == v24 )
          {
            v55 = 0LL;
          }
          else
          {
            v55 = v27 - 168;
          }
          IoStatus.Status = 0;
          a1[5] = 0;
          if ( v55 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v55 + 212), 1u);
            LOBYTE(v50) = v50 | 0x80;
            v5 = v52;
          }
          if ( (v50 & 1) != 0 || (v50 & 0x100000) != 0 && v26[63] )
          {
            CcFlushCache((PSECTION_OBJECT_POINTERS)(v26[36] + 16), 0LL, 0, &IoStatus);
            if ( IoStatus.Status < 0 )
            {
              if ( !Status )
              {
                Status = IoStatus.Status;
              }
              a1[5] = 0;
            }
            NtfsCleanupTransaction((__int64)a1, IoStatus.Status, 1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
            v5 = v52;
          }
          if ( ((v50 & 2) != 0 || (v50 & 0x100000) != 0 && v56[63]) && !IoStatus.Status )
          {
            if ( (v50 & 1) != 0 || (v38 = 0, (v50 & 0x100000) != 0) )
            {
              v38 = 4;
            }
            if ( !NtfsPurgeCacheSection((__int64)a1, v56, 0LL, 0, v38) && !Status )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000001B, 0x1111FDu);
              }
              Status = -1073741797;
              v5 = v52;
            }
          }
          if ( (v50 & 0x80u) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v55 + 212));
            LOBYTE(v50) = v50 & 0x7F;
            v5 = v52;
          }
          v56 = (__int64 *)v55;
        }
        if ( *(_QWORD *)(*v22 + 184) == v5 )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( (v50 & 0x4000) != 0 )
          {
            NtfsReleaseAllFiles((__int64)a1, a2, 6);
            --v51;
            BYTE1(v50) &= ~0x40u;
          }
        }
        else
        {
          NtfsDecrementFcbCloseCount(v57);
          BYTE1(v50) &= ~1u;
          if ( (v50 & 0x2000) != 0 )
          {
            NtfsReleasePagingResourcePriv(v28, v5);
            if ( a1 )
            {
              v61 = 0;
              for ( n = 0; ; ++n )
              {
                v61 = n;
                if ( n >= 2 )
                {
                  break;
                }
                if ( *(_QWORD *)&a1[2 * n + 10] == v5 )
                {
                  *(_QWORD *)&a1[2 * n + 10] = 0LL;
                }
              }
            }
            BYTE1(v50) &= ~0x20u;
          }
          NtfsReleaseFcbEx((__int64)a1, v5, 0);
          BYTE1(v50) &= ~0x10u;
        }
      }
    }
    if ( (v50 & 8) != 0 )
    {
      v39 = v69;
      if ( *v69 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*v69 + 184), 0LL, 1);
        v40 = *v39;
        *(_DWORD *)(*v39 + 512) |= 0x10000u;
        if ( (!a1 || (*v65 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v40, &flush_c4690, *v39, a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*v39 + 184), 0);
      }
      if ( *v22 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2328), 1u);
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*v22 + 184), 0LL, 1);
        v41 = *v22;
        *(_DWORD *)(*v22 + 512) |= 0x10000u;
        if ( (!a1 || (*v65 & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 4) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v41, &flush_c4711, *(_QWORD *)(a2 + 48), a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 184LL), 0);
        ExReleaseResourceLite((PERESOURCE)(a2 + 2328));
      }
      v42 = *(_QWORD *)(a2 + 40);
      if ( v42 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v42 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 512LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 184LL), 0);
      }
    }
    if ( (v50 & 0x10) != 0 )
    {
      v43 = *(_QWORD *)(a2 + 72);
      if ( v43 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v43 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 72) + 512LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 184LL), 0);
      }
      v44 = *(_QWORD *)(a2 + 40);
      if ( v44 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v44 + 184), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 512LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 184LL), 0);
      }
    }
    if ( (v50 & 0x200000) != 0 )
    {
      NtfsPurgeLogFile(a2, (__int64)a1);
    }
  }
  if ( (v50 & 2) != 0 || (v50 & 0x100000) != 0 )
  {
    ClearFlagInterlocked((unsigned int *)(a2 + 4), 512);
  }
  if ( (v50 & 0x80u) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v55 + 212));
    v5 = v52;
  }
  if ( (v50 & 0x100) != 0 )
  {
    NtfsDecrementFcbCloseCount(v57);
  }
  if ( (v50 & 0x2000) != 0 )
  {
    if ( a1[6] )
    {
      for ( ii = 0; ii < 2; ++ii )
      {
        v47 = *(_QWORD *)&a1[2 * ii + 10];
        if ( !v47 || v47 == v5 )
        {
          *(_QWORD *)&a1[2 * ii + 10] = v5;
          break;
        }
      }
    }
    else
    {
      NtfsReleasePagingResourcePriv(v12, v5);
      v48 = a1 + 10;
      v49 = 2LL;
      do
      {
        if ( *v48 == v5 )
        {
          *v48 = 0LL;
        }
        ++v48;
        --v49;
      }
      while ( v49 );
    }
  }
  if ( (v50 & 0x1000) != 0 )
  {
    NtfsReleaseFcbEx((__int64)a1, v5, 0);
  }
  if ( (v50 & 0x400) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 28));
  }
  if ( (v50 & 0x200) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v57 + 28));
  }
  if ( (v50 & 0x800) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v58 + 212));
  }
  if ( (v50 & 0x4000) != 0 )
  {
    NtfsReleaseAllFiles((__int64)a1, a2, 6);
    --v51;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x80u) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 24), 0xFFFFFF7F);
  }
  if ( v51 >= 1 )
  {
    NtfsReleaseVcb((__int64)a1, a2);
  }
  return Status;
}
