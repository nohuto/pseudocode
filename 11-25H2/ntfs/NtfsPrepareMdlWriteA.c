/*
 * XREFs of NtfsPrepareMdlWriteA @ 0x140279400
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetIoAtEof @ 0x14000CA40 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x14001C960 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14001DDF0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x14001F880 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsGetTopLevelContextEx @ 0x140028280 (NtfsGetTopLevelContextEx.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1401986B0 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB480 (NtfsGetPurgeKernelEAState.c)
 *     NtfsGetScbFileSizes @ 0x140214460 (NtfsGetScbFileSizes.c)
 */

char __fastcall NtfsPrepareMdlWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r12
  PIRP TopLevelContext; // rax
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  LONGLONG v15; // rdi
  char v16; // r13
  LARGE_INTEGER v17; // rax
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  LONGLONG v24; // rdx
  signed __int64 v25; // r8
  int v26; // edx
  signed __int64 v27; // r9
  signed __int64 v28; // r10
  __int64 v29; // rdx
  int v30; // r9d
  signed __int64 v31; // r8
  signed __int64 v32; // r10
  signed __int64 v33; // r10
  char v34; // [rsp+30h] [rbp-308h]
  char v35; // [rsp+31h] [rbp-307h] BYREF
  bool v36; // [rsp+32h] [rbp-306h] BYREF
  char v37; // [rsp+33h] [rbp-305h]
  char v38; // [rsp+34h] [rbp-304h]
  LARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-300h] BYREF
  _BYTE *v40; // [rsp+40h] [rbp-2F8h] BYREF
  PIO_STATUS_BLOCK v41; // [rsp+48h] [rbp-2F0h]
  ULONG v42; // [rsp+50h] [rbp-2E8h]
  ULONG v43; // [rsp+58h] [rbp-2E0h]
  PLARGE_INTEGER v44; // [rsp+60h] [rbp-2D8h]
  __int64 v45; // [rsp+68h] [rbp-2D0h]
  LONGLONG v46; // [rsp+70h] [rbp-2C8h]
  __int64 v47; // [rsp+78h] [rbp-2C0h]
  PMDL *v48; // [rsp+88h] [rbp-2B0h]
  __int64 v49; // [rsp+90h] [rbp-2A8h]
  __int64 v50; // [rsp+98h] [rbp-2A0h]
  _QWORD *v51; // [rsp+A0h] [rbp-298h]
  __int128 v52; // [rsp+A8h] [rbp-290h] BYREF
  __int64 v53; // [rsp+B8h] [rbp-280h]
  _BYTE v54[544]; // [rsp+D0h] [rbp-268h] BYREF

  v42 = a4;
  v6 = Length;
  v44 = FileOffset;
  v51 = FileObject;
  v43 = Length;
  v48 = MdlChain;
  v41 = IoStatus;
  v34 = 0;
  v36 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v36);
  if ( TopLevelContext && (!v36 || (*(_DWORD *)(*((_QWORD *)TopLevelContext + 4) + 12LL) & 0x4000000) == 0) )
    return 0;
  v11 = FileObject[3];
  v49 = v11;
  v47 = FileObject[4];
  v50 = v47;
  if ( TopLevelContext && v36 && (*(_DWORD *)(*((_QWORD *)TopLevelContext + 4) + 12LL) & 0x4000000) != 0 )
  {
    CcPrepareMdlWrite((PFILE_OBJECT)FileObject, FileOffset, v6, MdlChain, IoStatus);
    return 1;
  }
  if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v6, 1u, 0) )
    return 0;
  if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v6) )
    return 0;
  if ( !*(_QWORD *)(v11 + 16) )
    return 0;
  v12 = *(_QWORD *)(v11 + 528);
  if ( v12 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 64) + 4LL) & 1) != 0 )
      return 0;
  }
  if ( (*(_DWORD *)(v11 + 200) & 0x10) != 0 )
  {
    v13 = *(_QWORD *)(v11 + 184);
    v14 = *(_QWORD *)(v13 + 328);
    if ( (!v14 || !*(_QWORD *)(v14 + 24)) && (*(_DWORD *)(v13 + 4) & 0x20020100) == 0x20000000 )
      return 0;
  }
  if ( FileObject[5] != *(_QWORD *)(v11 + 288) + 16LL )
    return 0;
  v15 = 0LL;
  v46 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v35 = 0;
  v16 = 0;
  v37 = 0;
  v41->Status = 0;
  if ( (_DWORD)v6 )
  {
    memset(v54, 0, sizeof(v54));
    v40 = v54;
    KeEnterCriticalRegion();
    memset(v54, 0, sizeof(v54));
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v40);
    NtfsSetIrpContextVcb((__int64)v40, *(_QWORD *)(*(_QWORD *)(v11 + 184) + 96LL));
    v17 = *FileOffset;
    v18 = FileOffset->QuadPart + v6;
    v45 = v18;
    FileOffseta = v17;
    LOBYTE(v19) = 1;
    v38 = NtfsCheckCompressAndAcquirePagingResource(v20, v11, v19);
    if ( (*(_DWORD *)(v11 + 200) & 0x10) == 0
      || (v21 = *(_QWORD *)(v11 + 184), (v22 = *(_QWORD *)(v21 + 328)) != 0) && *(_QWORD *)(v22 + 24)
      || (v23 = *(_DWORD *)(v21 + 4), (v23 & 0x20100) != 0)
      || (v23 & 0x20000000) == 0 && ((v23 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v21)) )
    {
      if ( v44->QuadPart >= 0 && v18 <= *(_QWORD *)(v11 + 40) )
        goto LABEL_39;
      while ( 1 )
      {
        FsRtlAcquireHeaderMutex(v11 + 120, v11 + 160);
        v16 = 1;
        v37 = 1;
LABEL_39:
        NtfsGetScbFileSizes(v11, &v52, v16);
        if ( v44->QuadPart >= 0 && v18 <= v53 )
          break;
        if ( v16 )
        {
          NtfsGetIoAtEof((__int64)v40, v11, v44->QuadPart, v6, 1, &v35);
          if ( v35 )
          {
            if ( v44->QuadPart < 0 )
              FileOffseta = *(LARGE_INTEGER *)(v11 + 32);
            v18 = FileOffseta.QuadPart + v6;
            v45 = FileOffseta.QuadPart + v6;
            v15 = *(_QWORD *)(v11 + 32);
            v46 = v15;
            if ( FileOffseta.QuadPart + v6 > v15 )
            {
              if ( v18 > *(_QWORD *)(v11 + 24) )
                v18 = 0x7FFFFFFFFFFFFFFFLL;
              v45 = v18;
            }
          }
          break;
        }
      }
      if ( v37 )
        FsRtlReleaseHeaderMutex(v11 + 120, v11 + 160);
      if ( FileObject[6] )
      {
        LOBYTE(v21) = *(_BYTE *)(v11 + 5);
        if ( (_BYTE)v21 )
        {
          if ( v18 <= *(_QWORD *)(v11 + 24)
            && FileOffseta.QuadPart <= *(_QWORD *)(v11 + 40)
            && ((_BYTE)v21 != 2
             || NtfsFastIoCheckIfPossibleInternal((int)v40, (_FILE_OBJECT *)FileObject, &FileOffseta, v6, v42, 0)) )
          {
            IoSetTopLevelIrp((PIRP)4);
            CcPrepareMdlWrite((PFILE_OBJECT)FileObject, &FileOffseta, v6, v48, v41);
            v34 = 1;
            IoSetTopLevelIrp(0LL);
            NtfsUpdateFileTimestampsForModification((__int64)FileObject, *(_QWORD *)(v11 + 184), v47);
            v41->Information = (unsigned int)v6;
            if ( v35 )
            {
              FsRtlAcquireHeaderMutex(v11 + 120, v11 + 160);
              *((_DWORD *)FileObject + 20) |= 0x2000u;
              if ( (*(_DWORD *)(v11 + 200) & 0x20000) != 0 && v18 <= *(_QWORD *)(v11 + 40) )
              {
LABEL_69:
                if ( v18 <= *(_QWORD *)(v11 + 32) )
                {
LABEL_84:
                  *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = *(_QWORD *)(v11 + 32);
LABEL_93:
                  FsRtlReleaseHeaderMutex(v11 + 120, v11 + 160);
                  goto LABEL_94;
                }
                if ( (*(_DWORD *)(v11 + 200) & 0x20000) == 0 )
                  goto LABEL_83;
                v29 = *(_QWORD *)(v11 + 464);
                if ( v18 < v29 )
                  v29 = v18;
                if ( v29 <= *(_QWORD *)(v11 + 40) )
                {
LABEL_83:
                  *(_QWORD *)(v11 + 32) = v18;
                  goto LABEL_84;
                }
                v30 = *(_DWORD *)(v11 + 200);
                if ( (v30 & 0x20000) != 0 )
                {
                  v31 = *(_QWORD *)(v11 + 464);
                  if ( v31 < v29 )
                  {
LABEL_81:
                    *(_QWORD *)(v11 + 464) = v29;
                    goto LABEL_82;
                  }
                  if ( *(_QWORD *)(v11 + 40) > v29 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) && v29 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v32 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v32 < v31 )
                        *(_QWORD *)(v11 + 464) = v32;
                      goto LABEL_82;
                    }
                    goto LABEL_81;
                  }
                }
LABEL_82:
                *(_QWORD *)(v11 + 40) = v29;
                goto LABEL_83;
              }
              v26 = *(_DWORD *)(v11 + 200);
              if ( (v26 & 0x20000) != 0 )
              {
                v27 = *(_QWORD *)(v11 + 464);
                if ( v27 < v18 )
                {
LABEL_67:
                  *(_QWORD *)(v11 + 464) = v18;
                  goto LABEL_68;
                }
                if ( *(_QWORD *)(v11 + 40) > v18 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) && v18 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v28 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v28 < v27 )
                      *(_QWORD *)(v11 + 464) = v28;
                    goto LABEL_68;
                  }
                  goto LABEL_67;
                }
              }
LABEL_68:
              *(_QWORD *)(v11 + 40) = v18;
              goto LABEL_69;
            }
LABEL_94:
            if ( v38 )
              NtfsReleasePagingResourcePriv(v21, v11);
            NtfsCleanupIrpContext((__int64)v40, 0);
            KeLeaveCriticalRegion();
            return v34;
          }
        }
      }
    }
    v34 = 0;
    if ( !v35 )
      goto LABEL_94;
    FsRtlAcquireHeaderMutex(v11 + 120, v11 + 160);
    if ( (*(_DWORD *)(v11 + 200) & 0x20000) == 0 || *(_QWORD *)(v11 + 32) >= v15 )
      goto LABEL_92;
    v24 = *(_QWORD *)(v11 + 464);
    if ( v15 < v24 )
      v24 = v15;
    if ( v24 <= *(_QWORD *)(v11 + 40) )
    {
LABEL_92:
      *(_QWORD *)(v11 + 32) = v15;
      goto LABEL_93;
    }
    if ( (*(_DWORD *)(v11 + 200) & 0x20000) != 0 )
    {
      v25 = *(_QWORD *)(v11 + 464);
      if ( v25 < v24 )
      {
LABEL_90:
        *(_QWORD *)(v11 + 464) = v24;
        goto LABEL_91;
      }
      if ( *(_QWORD *)(v11 + 40) > v24 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) && v24 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v33 = (v24 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v33 < v25 )
            *(_QWORD *)(v11 + 464) = v33;
          goto LABEL_91;
        }
        goto LABEL_90;
      }
    }
LABEL_91:
    *(_QWORD *)(v11 + 40) = v24;
    goto LABEL_92;
  }
  return v34;
}
