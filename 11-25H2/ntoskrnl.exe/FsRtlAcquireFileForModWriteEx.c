/*
 * XREFs of FsRtlAcquireFileForModWriteEx
 * Callers:
 *     MiGatherMappedPages
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireSharedWaitForExclusive
 *     ExAllocatePool2
 *     ExConvertExclusiveToSharedLite
 *     ExReleaseResourceLite
 *     FsFilterCtrlFree
 *     FsFilterPerformCallbacks
 *     FsFilterPerformCompletionCallbacks
 *     IoGetBaseFileSystemDeviceObject
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     IoGetRelatedDeviceObject
 *     memset_0
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall FsRtlAcquireFileForModWriteEx(PFILE_OBJECT FileObject, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  char v5; // si
  PDEVICE_OBJECT RelatedDeviceObject; // r12
  _QWORD *BaseFileSystemDeviceObject; // r15
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rdi
  bool v11; // al
  unsigned __int16 StackSize; // ax
  _ERESOURCE **v13; // r12
  int v14; // eax
  int *v15; // rax
  _BYTE *Pool2; // rax
  PVOID FsContext; // rdi
  char v19; // dl
  _QWORD *v20; // r14
  __int64 v21; // rcx
  char v22; // si
  _ERESOURCE *v23; // rcx
  _ERESOURCE *v24; // rbx
  BOOLEAN v25; // al
  char v26; // cl
  _ERESOURCE *v27; // rcx
  bool v28; // zf
  __int64 v29; // rax
  char v30; // [rsp+31h] [rbp-CFh]
  int v31; // [rsp+34h] [rbp-CCh] BYREF
  __int128 v32; // [rsp+38h] [rbp-C8h]
  int *v33; // [rsp+48h] [rbp-B8h]
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  char v35; // [rsp+54h] [rbp-ACh]
  PDEVICE_OBJECT v36; // [rsp+58h] [rbp-A8h]
  struct _FILE_OBJECT *v37; // [rsp+60h] [rbp-A0h]
  __int128 v38; // [rsp+68h] [rbp-98h]
  __int128 v39; // [rsp+78h] [rbp-88h]
  __int64 v40; // [rsp+88h] [rbp-78h]
  int v41; // [rsp+90h] [rbp-70h]
  __int16 v42; // [rsp+98h] [rbp-68h]
  __int16 v43; // [rsp+9Ah] [rbp-66h]
  _BYTE *v44; // [rsp+A0h] [rbp-60h]
  _BYTE v45[488]; // [rsp+A8h] [rbp-58h] BYREF

  *((_QWORD *)&v32 + 1) = a3;
  *(_QWORD *)&v32 = a2;
  memset_0(&v34, 0, 0x238uLL);
  v4 = 0;
  v30 = 0;
  v5 = 0;
  v31 = 0;
  v33 = &v34;
  RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
  BaseFileSystemDeviceObject = IoGetBaseFileSystemDeviceObject(FileObject);
  v8 = BaseFileSystemDeviceObject[1];
  v9 = *(_QWORD *)(v8 + 80);
  v10 = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 48LL);
  v11 = v10 && (*(_DWORD *)v10 >= 0x50u && *(_QWORD *)(v10 + 72) || *(_DWORD *)v10 >= 0x58u && *(_QWORD *)(v10 + 80));
  if ( RelatedDeviceObject == (PDEVICE_OBJECT)BaseFileSystemDeviceObject && !v11 )
  {
    v13 = (_ERESOURCE **)*((_QWORD *)&v32 + 1);
    v33 = 0LL;
    goto LABEL_15;
  }
  v41 = 0;
  v35 = -3;
  v34 = 64;
  v36 = RelatedDeviceObject;
  v37 = FileObject;
  v38 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  StackSize = RelatedDeviceObject->StackSize;
  v42 = StackSize;
  v43 = 0;
  if ( StackSize <= 0xFu )
  {
    v44 = v45;
    memset_0(v45, 0, 0x1E0uLL);
    v42 = 15;
LABEL_10:
    v13 = (_ERESOURCE **)*((_QWORD *)&v32 + 1);
    v38 = v32;
    v14 = FsFilterPerformCallbacks((__int64)&v34, 1, 1, &v31);
    v4 = v14;
    if ( v14 < 0 )
    {
      v5 = v31;
      goto LABEL_23;
    }
    if ( v14 )
    {
      v28 = v14 == 294;
      v15 = &v34;
      if ( v28 )
      {
        v4 = 0;
      }
      goto LABEL_32;
    }
    FileObject = v37;
    if ( (v41 & 4) != 0 )
    {
      BaseFileSystemDeviceObject = IoGetDeviceAttachmentBaseRefWithTag((__int64)v36, 0x746C6644u);
      v30 = 1;
      v29 = BaseFileSystemDeviceObject[1];
      v9 = *(_QWORD *)(v29 + 80);
      v10 = *(_QWORD *)(*(_QWORD *)(v29 + 48) + 48LL);
    }
    v5 = v31;
LABEL_15:
    if ( !v10
      || (*(_DWORD *)v10 < 0x50u || !*(_QWORD *)(v10 + 72)) && (*(_DWORD *)v10 < 0x58u || !*(_QWORD *)(v10 + 80)) )
    {
      if ( v9 && *(_DWORD *)v9 >= 0x80u && *(_QWORD *)(v9 + 120) )
      {
        v4 = guard_dispatch_icall_no_overrides((__int64)FileObject, (_QWORD)v32, v13, BaseFileSystemDeviceObject);
      }
      else
      {
        v4 = -1073741808;
      }
      v5 |= 1u;
    }
    if ( v30 )
    {
      ObfDereferenceObjectWithTag(BaseFileSystemDeviceObject, 'tlfD');
    }
LABEL_23:
    if ( v4 != -1073741808 || (v5 & 1) == 0 )
    {
      goto LABEL_24;
    }
    FsContext = FileObject->FsContext;
    if ( !*((_QWORD *)FsContext + 1) )
    {
      *v13 = 0LL;
      goto LABEL_58;
    }
    v19 = *((_BYTE *)FsContext + 4);
    v20 = (_QWORD *)v32;
    if ( (v19 & 8) == 0
      && ((v21 = *((_QWORD *)FsContext + 5), *(_QWORD *)v32 <= v21) || v21 == *((_QWORD *)FsContext + 4)) )
    {
      if ( (v19 & 0x10) == 0 )
      {
        v23 = (_ERESOURCE *)*((_QWORD *)FsContext + 2);
        if ( v23 )
        {
          v22 = 0;
LABEL_44:
          v24 = v23;
          if ( !v22 )
          {
            v25 = ExAcquireSharedWaitForExclusive(v23, 0);
            goto LABEL_46;
          }
          while ( 1 )
          {
            v25 = ExAcquireResourceExclusiveLite(v24, 0);
LABEL_46:
            if ( !v25 )
            {
              goto LABEL_47;
            }
            v26 = *((_BYTE *)FsContext + 4);
            if ( (v26 & 8) != 0 || *v20 > *((_QWORD *)FsContext + 5) )
            {
              if ( v22 )
              {
                goto LABEL_57;
              }
            }
            else
            {
              if ( (v26 & 0x10) == 0 )
              {
                v27 = (_ERESOURCE *)*((_QWORD *)FsContext + 2);
                if ( v27 && v24 != v27 )
                {
                  v24 = 0LL;
                  if ( ExAcquireSharedWaitForExclusive(v27, 0) )
                  {
                    v24 = (_ERESOURCE *)*((_QWORD *)FsContext + 2);
                  }
                  ExReleaseResourceLite(*((PERESOURCE *)FsContext + 1));
                  if ( !v24 )
                  {
LABEL_47:
                    v4 = -1073741608;
                    goto LABEL_24;
                  }
                }
                else if ( v22 )
                {
LABEL_56:
                  ExConvertExclusiveToSharedLite(v24);
                }
LABEL_57:
                *v13 = v24;
LABEL_58:
                v4 = 0;
LABEL_24:
                v15 = v33;
                if ( !v33 )
                {
                  return v4;
                }
LABEL_32:
                if ( *((_WORD *)v15 + 37) )
                {
                  FsFilterPerformCompletionCallbacks((__int64)&v34, v4);
                }
                FsFilterCtrlFree((__int64)&v34);
                return v4;
              }
              if ( v22 )
              {
                goto LABEL_56;
              }
              if ( v24 == *((_ERESOURCE **)FsContext + 1) )
              {
                goto LABEL_57;
              }
            }
            ExReleaseResourceLite(v24);
            v24 = (_ERESOURCE *)*((_QWORD *)FsContext + 1);
            v22 = 1;
          }
        }
      }
      v22 = 0;
    }
    else
    {
      v22 = 1;
    }
    v23 = (_ERESOURCE *)*((_QWORD *)FsContext + 1);
    goto LABEL_44;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 32LL * StackSize, 'gmSF');
  if ( Pool2 )
  {
    v41 |= 1u;
    v44 = Pool2;
    goto LABEL_10;
  }
  return 3221225626LL;
}
