/*
 * XREFs of NtfsPrepareMdlWriteA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckCompressAndAcquirePagingResource
 *     NtfsCleanupIrpContext
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsGetIoAtEof
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetScbFileSizes
 *     NtfsGetTopLevelContextEx
 *     NtfsInitializeIrpContextInternal
 *     NtfsReleasePagingResourcePriv
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForModification
 */

char __fastcall NtfsPrepareMdlWriteA(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r12
  PIRP TopLevelContext; // rax
  LARGE_INTEGER *FsContext; // rsi
  LARGE_INTEGER v12; // rax
  LARGE_INTEGER v13; // rcx
  __int64 v14; // rax
  LONGLONG QuadPart; // rdi
  char v16; // r13
  LARGE_INTEGER v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  LARGE_INTEGER v23; // rdx
  signed __int64 v24; // r8
  ULONG v25; // edx
  signed __int64 v26; // r9
  signed __int64 v27; // r10
  __int64 v28; // rdx
  ULONG LowPart; // r9d
  signed __int64 v30; // r8
  signed __int64 v31; // r10
  signed __int64 v32; // r10
  char v33; // [rsp+30h] [rbp-308h]
  char v34; // [rsp+31h] [rbp-307h] BYREF
  bool v35; // [rsp+32h] [rbp-306h] BYREF
  char v36; // [rsp+33h] [rbp-305h]
  BOOLEAN v37; // [rsp+34h] [rbp-304h]
  LARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-300h] BYREF
  _BYTE *v39; // [rsp+40h] [rbp-2F8h] BYREF
  PIO_STATUS_BLOCK v40; // [rsp+48h] [rbp-2F0h]
  ULONG v41; // [rsp+50h] [rbp-2E8h]
  ULONG v42; // [rsp+58h] [rbp-2E0h]
  PLARGE_INTEGER v43; // [rsp+60h] [rbp-2D8h]
  __int64 v44; // [rsp+68h] [rbp-2D0h]
  LONGLONG v45; // [rsp+70h] [rbp-2C8h]
  PVOID FsContext2; // [rsp+78h] [rbp-2C0h]
  PMDL *v47; // [rsp+88h] [rbp-2B0h]
  LARGE_INTEGER *v48; // [rsp+90h] [rbp-2A8h]
  PVOID v49; // [rsp+98h] [rbp-2A0h]
  PFILE_OBJECT v50; // [rsp+A0h] [rbp-298h]
  __int128 v51; // [rsp+A8h] [rbp-290h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-280h]
  _BYTE v53[544]; // [rsp+D0h] [rbp-268h] BYREF

  v41 = a4;
  v6 = Length;
  v43 = FileOffset;
  v50 = FileObject;
  v42 = Length;
  v47 = MdlChain;
  v40 = IoStatus;
  v33 = 0;
  v35 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v35);
  if ( TopLevelContext && (!v35 || (HIDWORD(TopLevelContext->ThreadListEntry.Flink->Blink) & 0x4000000) == 0) )
  {
    return 0;
  }
  FsContext = (LARGE_INTEGER *)FileObject->FsContext;
  v48 = FsContext;
  FsContext2 = FileObject->FsContext2;
  v49 = FsContext2;
  if ( TopLevelContext && v35 && (HIDWORD(TopLevelContext->ThreadListEntry.Flink->Blink) & 0x4000000) != 0 )
  {
    CcPrepareMdlWrite(FileObject, FileOffset, v6, MdlChain, IoStatus);
    return 1;
  }
  if ( !CcCanIWrite(FileObject, v6, 1u, 0) )
  {
    return 0;
  }
  if ( !CcCopyWriteWontFlush(FileObject, FileOffset, v6) )
  {
    return 0;
  }
  if ( !FsContext[2].QuadPart )
  {
    return 0;
  }
  v12 = FsContext[66];
  if ( v12.QuadPart )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v12.QuadPart + 64) + 4LL) & 1) != 0 )
    {
      return 0;
    }
  }
  if ( (FsContext[25].LowPart & 0x10) != 0 )
  {
    v13 = FsContext[23];
    v14 = *(_QWORD *)(v13.QuadPart + 328);
    if ( (!v14 || !*(_QWORD *)(v14 + 24)) && (*(_DWORD *)(v13.QuadPart + 4) & 0x20020100) == 0x20000000 )
    {
      return 0;
    }
  }
  if ( FileObject->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(FsContext[36].QuadPart + 16) )
  {
    return 0;
  }
  QuadPart = 0LL;
  v45 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v34 = 0;
  v16 = 0;
  v36 = 0;
  v40->Status = 0;
  if ( (_DWORD)v6 )
  {
    memset(v53, 0, sizeof(v53));
    v39 = v53;
    KeEnterCriticalRegion();
    memset(v53, 0, sizeof(v53));
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v39);
    NtfsSetIrpContextVcb((__int64)v39, *(_QWORD *)(FsContext[23].QuadPart + 96));
    v17 = *FileOffset;
    v18 = FileOffset->QuadPart + v6;
    v44 = v18;
    FileOffseta = v17;
    v37 = NtfsCheckCompressAndAcquirePagingResource(v19, (__int64)FsContext, 1u);
    if ( (FsContext[25].LowPart & 0x10) == 0
      || (v20 = FsContext[23].QuadPart, (v21 = *(_QWORD *)(v20 + 328)) != 0) && *(_QWORD *)(v21 + 24)
      || (v22 = *(_DWORD *)(v20 + 4), (v22 & 0x20100) != 0)
      || (v22 & 0x20000000) == 0 && ((v22 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v20)) )
    {
      if ( v43->QuadPart >= 0 && v18 <= FsContext[5].QuadPart )
      {
        goto LABEL_39;
      }
      while ( 1 )
      {
        FsRtlAcquireHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
        v16 = 1;
        v36 = 1;
LABEL_39:
        NtfsGetScbFileSizes((__int64)FsContext, &v51, v16);
        if ( v43->QuadPart >= 0 && v18 <= v52 )
        {
          break;
        }
        if ( v16 )
        {
          NtfsGetIoAtEof((__int64)v39, (__int64)FsContext, v43->QuadPart, v6, 1, &v34);
          if ( v34 )
          {
            if ( v43->QuadPart < 0 )
            {
              FileOffseta = FsContext[4];
            }
            v18 = FileOffseta.QuadPart + v6;
            v44 = FileOffseta.QuadPart + v6;
            QuadPart = FsContext[4].QuadPart;
            v45 = QuadPart;
            if ( FileOffseta.QuadPart + v6 > QuadPart )
            {
              if ( v18 > FsContext[3].QuadPart )
              {
                v18 = 0x7FFFFFFFFFFFFFFFLL;
              }
              v44 = v18;
            }
          }
          break;
        }
      }
      if ( v36 )
      {
        FsRtlReleaseHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
      }
      if ( FileObject->PrivateCacheMap )
      {
        LOBYTE(v20) = BYTE5(FsContext->QuadPart);
        if ( (_BYTE)v20 )
        {
          if ( v18 <= FsContext[3].QuadPart
            && FileOffseta.QuadPart <= FsContext[5].QuadPart
            && ((_BYTE)v20 != 2 || NtfsFastIoCheckIfPossibleInternal((__int64)v39, FileObject, &FileOffseta, v6, v41, 0)) )
          {
            IoSetTopLevelIrp((PIRP)4);
            CcPrepareMdlWrite(FileObject, &FileOffseta, v6, v47, v40);
            v33 = 1;
            IoSetTopLevelIrp(0LL);
            NtfsUpdateFileTimestampsForModification((__int64)FileObject, FsContext[23].QuadPart, (__int64)FsContext2);
            v40->Information = (unsigned int)v6;
            if ( v34 )
            {
              FsRtlAcquireHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
              FileObject->Flags |= 0x2000u;
              if ( (FsContext[25].LowPart & 0x20000) != 0 && v18 <= FsContext[5].QuadPart )
              {
LABEL_69:
                if ( v18 <= FsContext[4].QuadPart )
                {
LABEL_84:
                  *((LARGE_INTEGER *)FileObject->SectionObjectPointer->SharedCacheMap + 1) = FsContext[4];
LABEL_93:
                  FsRtlReleaseHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
                  goto LABEL_94;
                }
                if ( (FsContext[25].LowPart & 0x20000) == 0 )
                {
                  goto LABEL_83;
                }
                v28 = FsContext[58].QuadPart;
                if ( v18 < v28 )
                {
                  v28 = v18;
                }
                if ( v28 <= FsContext[5].QuadPart )
                {
LABEL_83:
                  FsContext[4].QuadPart = v18;
                  goto LABEL_84;
                }
                LowPart = FsContext[25].LowPart;
                if ( (LowPart & 0x20000) != 0 )
                {
                  v30 = FsContext[58].QuadPart;
                  if ( v30 < v28 )
                  {
LABEL_81:
                    FsContext[58].QuadPart = v28;
                    goto LABEL_82;
                  }
                  if ( FsContext[5].QuadPart > v28 )
                  {
                    if ( *(_QWORD *)(FsContext[36].QuadPart + 16) && v28 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v31 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v31 < v30 )
                      {
                        FsContext[58].QuadPart = v31;
                      }
                      goto LABEL_82;
                    }
                    goto LABEL_81;
                  }
                }
LABEL_82:
                FsContext[5].QuadPart = v28;
                goto LABEL_83;
              }
              v25 = FsContext[25].LowPart;
              if ( (v25 & 0x20000) != 0 )
              {
                v26 = FsContext[58].QuadPart;
                if ( v26 < v18 )
                {
LABEL_67:
                  FsContext[58].QuadPart = v18;
                  goto LABEL_68;
                }
                if ( FsContext[5].QuadPart > v18 )
                {
                  if ( *(_QWORD *)(FsContext[36].QuadPart + 16) && v18 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v27 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v27 < v26 )
                    {
                      FsContext[58].QuadPart = v27;
                    }
                    goto LABEL_68;
                  }
                  goto LABEL_67;
                }
              }
LABEL_68:
              FsContext[5].QuadPart = v18;
              goto LABEL_69;
            }
LABEL_94:
            if ( v37 )
            {
              NtfsReleasePagingResourcePriv(v20, (__int64)FsContext);
            }
            NtfsCleanupIrpContext((__int64)v39, 0);
            KeLeaveCriticalRegion();
            return v33;
          }
        }
      }
    }
    v33 = 0;
    if ( !v34 )
    {
      goto LABEL_94;
    }
    FsRtlAcquireHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
    if ( (FsContext[25].LowPart & 0x20000) == 0 || FsContext[4].QuadPart >= QuadPart )
    {
      goto LABEL_92;
    }
    v23 = FsContext[58];
    if ( QuadPart < v23.QuadPart )
    {
      v23.QuadPart = QuadPart;
    }
    if ( v23.QuadPart <= FsContext[5].QuadPart )
    {
LABEL_92:
      FsContext[4].QuadPart = QuadPart;
      goto LABEL_93;
    }
    if ( (FsContext[25].LowPart & 0x20000) != 0 )
    {
      v24 = FsContext[58].QuadPart;
      if ( v24 < v23.QuadPart )
      {
LABEL_90:
        FsContext[58] = v23;
        goto LABEL_91;
      }
      if ( FsContext[5].QuadPart > v23.QuadPart )
      {
        if ( *(_QWORD *)(FsContext[36].QuadPart + 16) && v23.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v32 = (v23.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v32 < v24 )
          {
            FsContext[58].QuadPart = v32;
          }
          goto LABEL_91;
        }
        goto LABEL_90;
      }
    }
LABEL_91:
    FsContext[5] = v23;
    goto LABEL_92;
  }
  return v33;
}
