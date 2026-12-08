/*
 * XREFs of IopTrackLink
 * Callers:
 *     IopTrackLink
 *     NtSetInformationFile
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetTransactionParameterBlock
 *     IopGetSetObjectId
 *     IopGetVolumeId
 *     IopMarshalIds
 *     IopSendMessageToTrackService
 *     IopSetRemoteLink
 *     IopTrackLink
 *     KeSetEvent
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCompareMemoryUlong
 */

__int64 __fastcall IopTrackLink(
        struct _FILE_OBJECT *SiloContext,
        __int64 a2,
        void *a3,
        unsigned int a4,
        _KEVENT *a5,
        KPROCESSOR_MODE AccessMode)
{
  SIZE_T v6; // r13
  struct _FILE_OBJECT *v10; // rsi
  unsigned int *Pool2; // rdi
  void *v12; // rcx
  __int64 v13; // rdx
  int v14; // ebx
  NTSTATUS SetObjectId; // eax
  _KEVENT *v16; // r13
  char v17; // r12
  NTSTATUS v18; // eax
  signed __int64 v19; // rax
  NTSTATUS v20; // eax
  signed __int64 v21; // rax
  NTSTATUS v22; // eax
  signed __int64 v23; // rax
  ULONG v24; // r9d
  ULONG v25; // r8d
  struct _IRP *v26; // rdx
  NTSTATUS v27; // eax
  NTSTATUS VolumeId; // eax
  int v29; // eax
  __int64 v30; // rdx
  PVOID Object; // [rsp+48h] [rbp-2B0h] BYREF
  PVOID P; // [rsp+50h] [rbp-2A8h]
  _KEVENT *v34; // [rsp+58h] [rbp-2A0h]
  LIST_ENTRY ThreadListEntry; // [rsp+60h] [rbp-298h] BYREF
  __int128 v36; // [rsp+70h] [rbp-288h]
  __int128 v37; // [rsp+80h] [rbp-278h]
  __int128 v38; // [rsp+90h] [rbp-268h]
  struct _IRP v39; // [rsp+A0h] [rbp-258h] BYREF
  _OWORD v40[3]; // [rsp+170h] [rbp-188h] BYREF
  _BYTE Src[8]; // [rsp+1A0h] [rbp-158h] BYREF
  int v42; // [rsp+1A8h] [rbp-150h]

  v6 = a4;
  v34 = a5;
  P = 0LL;
  v10 = 0LL;
  Object = 0LL;
  memset(&v39.Overlay.AllocationSize + 1, 0, 20);
  memset_0(&v39.ThreadListEntry, 0, 0x40uLL);
  memset_0(&v39.Tail.CompletionKey + 1, 0, 0x40uLL);
  memset(&v39, 0, 20);
  memset_0(&v39.Tail.CompletionKey + 9, 0, 0x40uLL);
  memset_0(Src, 0, 0x110uLL);
  if ( AccessMode )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(
                              POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                              v6,
                              '  oI');
    P = Pool2;
    memmove(Pool2, a3, v6);
  }
  else
  {
    Pool2 = (unsigned int *)a3;
    P = a3;
  }
  v12 = *(void **)Pool2;
  if ( !*(_QWORD *)Pool2 && AccessMode == 1 )
  {
LABEL_97:
    ExFreePoolWithTag(Pool2, 0);
    return 3221225485LL;
  }
  if ( (unsigned int)v6 < 0xC )
  {
    if ( AccessMode )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    return 3221225621LL;
  }
  else
  {
    v13 = Pool2[2];
    if ( (int)v6 - 12 < (unsigned int)v13 )
    {
      if ( !AccessMode )
      {
        return 3221225485LL;
      }
      goto LABEL_97;
    }
    if ( (unsigned __int64)(v13 + 36) <= 0x100 )
    {
      if ( v12 )
      {
        Object = 0LL;
        v14 = ObReferenceObjectByHandle(v12, 2u, (POBJECT_TYPE)IoFileObjectType, AccessMode, &Object, 0LL);
        v10 = (struct _FILE_OBJECT *)Object;
        if ( v14 < 0 )
        {
          if ( AccessMode )
          {
            ExFreePoolWithTag(Pool2, 0);
          }
          return (unsigned int)v14;
        }
      }
      if ( (SiloContext->DeviceObject->Characteristics & 0x10) != 0 )
      {
        SetObjectId = IopGetSetObjectId(SiloContext, (struct _IRP *)&v39.ThreadListEntry, 0x40u, 0x9009Cu);
        v14 = SetObjectId;
        if ( SetObjectId != STATUS_OBJECT_NAME_NOT_FOUND )
        {
          if ( SetObjectId < 0 )
          {
            goto LABEL_12;
          }
          if ( RtlCompareMemoryUlong(&v39.RequestorMode, 0x10uLL, 0) != 16 )
          {
            if ( !IoGetTransactionParameterBlock(SiloContext) )
            {
              if ( !*(_QWORD *)Pool2 )
              {
LABEL_80:
                if ( IoGetTransactionParameterBlock(SiloContext)
                  || *(_QWORD *)Pool2 && IoGetTransactionParameterBlock(v10) )
                {
                  goto LABEL_83;
                }
                v27 = IopSetRemoteLink(SiloContext, v30, Pool2);
                goto LABEL_69;
              }
              if ( !IoGetTransactionParameterBlock(v10) )
              {
                if ( *(_QWORD *)Pool2 )
                {
                  if ( (v10->DeviceObject->Characteristics & 0x10) != 0 )
                  {
                    v14 = IopGetSetObjectId(v10, &v39, 0x14u, 0x1400E8u);
                    if ( v14 < 0 )
                    {
                      goto LABEL_12;
                    }
                    v14 = IopGetSetObjectId(v10, (struct _IRP *)(&v39.Tail.CompletionKey + 9), 0x40u, 0x900C0u);
                    if ( v14 < 0 )
                    {
                      goto LABEL_12;
                    }
                    IopMarshalIds((__int64)Src, &v39, &v39.Tail.CompletionKey + 9, (__int64)Pool2);
                    v16 = a5;
                    v29 = IopTrackLink(SiloContext, a2, Src, v42 + 12, a5, 0);
LABEL_65:
                    v14 = v29;
                    if ( v29 >= 0 )
                    {
                      *(LIST_ENTRY *)(&v39.Tail.CompletionKey + 1) = v39.ThreadListEntry;
                      *(_OWORD *)(&v39.Tail.CompletionKey + 3) = *(_OWORD *)&v39.IoStatus.Status;
                      *(_OWORD *)(&v39.Tail.CompletionKey + 5) = *(_OWORD *)&v39.RequestorMode;
                      *(_OWORD *)(&v39.Tail.CompletionKey + 7) = *(_OWORD *)&v39.UserEvent;
                      *((_BYTE *)&v39.Tail.CompletionKey + 24) = _mm_cvtsi128_si32(*(__m128i *)&v39.IoStatus.Status) | 1;
                      v14 = IopGetSetObjectId(v10, (struct _IRP *)(&v39.Tail.CompletionKey + 3), 0x30u, 0x900BCu);
                      if ( v14 < 0 )
                      {
                        IopGetSetObjectId(SiloContext, (struct _IRP *)&v39.ThreadListEntry, 0x40u, 0x90098u);
                      }
                    }
                    goto LABEL_84;
                  }
                  VolumeId = IopGetVolumeId(v10, (__int64)&v39);
LABEL_61:
                  v14 = VolumeId;
                  if ( VolumeId < 0 )
                  {
                    goto LABEL_12;
                  }
                  v14 = IopGetSetObjectId(v10, (struct _IRP *)(&v39.Tail.CompletionKey + 9), 0x40u, 0x900C0u);
                  if ( v14 < 0 )
                  {
                    goto LABEL_12;
                  }
                  IopMarshalIds((__int64)Src, &v39, &v39.Tail.CompletionKey + 9, (__int64)Pool2);
                  v16 = a5;
                  v14 = IopTrackLink(SiloContext, a2, Src, v42 + 12, a5, 0);
                  if ( v14 < 0 )
                  {
                    goto LABEL_84;
                  }
                  v29 = IopGetSetObjectId(SiloContext, 0LL, 0, 0x900A0u);
                  goto LABEL_65;
                }
                goto LABEL_80;
              }
            }
LABEL_83:
            v14 = -1072103335;
            goto LABEL_12;
          }
        }
      }
      else if ( *(_QWORD *)Pool2 )
      {
        if ( (v10->DeviceObject->Characteristics & 0x10) != 0 )
        {
          if ( IopGetSetObjectId(SiloContext, (struct _IRP *)&v39.ThreadListEntry, 0x40u, 0x9009Cu) >= 0
            && RtlCompareMemoryUlong(&v39.RequestorMode, 0x10uLL, 0) != 16 )
          {
            if ( !IoGetTransactionParameterBlock(SiloContext)
              && (!*(_QWORD *)Pool2 || !IoGetTransactionParameterBlock(v10)) )
            {
              VolumeId = IopGetSetObjectId(v10, &v39, 0x14u, 0x1400E8u);
              goto LABEL_61;
            }
            goto LABEL_83;
          }
        }
        else
        {
          v17 = 0;
          v18 = IopGetSetObjectId(SiloContext, (struct _IRP *)&v39.ThreadListEntry, 0x40u, 0x9009Cu);
          v14 = v18;
          if ( v18 != STATUS_OBJECT_NAME_NOT_FOUND )
          {
            if ( v18 < 0 )
            {
              goto LABEL_12;
            }
            if ( RtlCompareMemoryUlong(&v39.RequestorMode, 0x10uLL, 0) != 16 )
            {
              if ( !IoGetTransactionParameterBlock(SiloContext)
                && (!*(_QWORD *)Pool2 || !IoGetTransactionParameterBlock(v10)) )
              {
                v14 = IopGetVolumeId(v10, (__int64)&v39);
                if ( v14 >= 0 )
                {
                  v14 = IopGetVolumeId(SiloContext, (__int64)&v39.Overlay.AsynchronousParameters.UserApcContext);
                  if ( v14 >= 0 )
                  {
                    v14 = IopGetSetObjectId(SiloContext, 0LL, 0, 0x900A0u);
                    if ( v14 >= 0 )
                    {
                      *(LIST_ENTRY *)(&v39.Tail.CompletionKey + 9) = v39.ThreadListEntry;
                      v40[0] = *(_OWORD *)&v39.IoStatus.Status;
                      v40[1] = *(_OWORD *)&v39.RequestorMode;
                      v40[2] = *(_OWORD *)&v39.UserEvent;
                      *(LIST_ENTRY *)(&v39.Tail.CompletionKey + 1) = v39.ThreadListEntry;
                      *(_OWORD *)(&v39.Tail.CompletionKey + 3) = *(_OWORD *)&v39.IoStatus.Status;
                      *(_OWORD *)(&v39.Tail.CompletionKey + 5) = *(_OWORD *)&v39.RequestorMode;
                      *(_OWORD *)(&v39.Tail.CompletionKey + 7) = *(_OWORD *)&v39.UserEvent;
                      v19 = *(_QWORD *)(&v39.Size + 1) - *(_QWORD *)((char *)&v39.Overlay.AllocationSize + 12);
                      if ( *(_QWORD *)(&v39.Size + 1) == *(_QWORD *)((char *)&v39.Overlay.AllocationSize + 12) )
                      {
                        v19 = *(char **)((char *)&v39.MdlAddress + 4) - *(char **)((char *)&v39.CancelRoutine + 4);
                      }
                      if ( v19 )
                      {
                        *((_BYTE *)&v39.Tail.CompletionKey + 24) = LOBYTE(v39.IoStatus.Status) | 1;
                      }
                      v20 = IopGetSetObjectId(v10, (struct _IRP *)(&v39.Tail.CompletionKey + 1), 0x40u, 0x90098u);
                      v14 = v20;
                      if ( v20 == STATUS_DUPLICATE_NAME || v20 == STATUS_OBJECT_NAME_COLLISION )
                      {
                        v14 = IopGetSetObjectId(v10, (struct _IRP *)(&v39.Tail.CompletionKey + 9), 0x40u, 0x900C0u);
                        if ( v14 >= 0 )
                        {
                          v14 = IopGetSetObjectId(v10, (struct _IRP *)(&v39.Tail.CompletionKey + 3), 0x30u, 0x900BCu);
                        }
                      }
                      if ( v14 < 0 )
                      {
                        goto LABEL_38;
                      }
                      v17 = 1;
                      v21 = *(_QWORD *)(&v39.Size + 1) - *(_QWORD *)((char *)&v39.Overlay.AllocationSize + 12);
                      if ( *(_QWORD *)(&v39.Size + 1) == *(_QWORD *)((char *)&v39.Overlay.AllocationSize + 12) )
                      {
                        v21 = *(char **)((char *)&v39.MdlAddress + 4) - *(char **)((char *)&v39.CancelRoutine + 4);
                      }
                      if ( v21 )
                      {
                        IopMarshalIds((__int64)Src, &v39, &v39.Tail.CompletionKey + 9, (__int64)Pool2);
                        ThreadListEntry = v39.ThreadListEntry;
                        v36 = *(_OWORD *)&v39.IoStatus.Status;
                        v37 = *(_OWORD *)&v39.RequestorMode;
                        v38 = *(_OWORD *)&v39.UserEvent;
                        LOBYTE(v36) = _mm_cvtsi128_si32(*(__m128i *)&v39.IoStatus.Status) & 0xFE;
                        v14 = IopSendMessageToTrackService(
                                (__int64)&v39.Overlay.AsynchronousParameters.UserApcContext,
                                &ThreadListEntry,
                                (__int64)Src);
                      }
                      if ( v14 < 0 )
                      {
LABEL_38:
                        v22 = 0;
                        if ( v17 )
                        {
                          v23 = (char *)v39.Tail.Overlay.OriginalFileObject - (char *)v39.ThreadListEntry.Flink;
                          if ( v39.Tail.Overlay.OriginalFileObject == (PFILE_OBJECT)v39.ThreadListEntry.Flink )
                          {
                            v23 = *((_QWORD *)&v39.Tail.CompletionKey + 10)
                                - (unsigned __int64)v39.ThreadListEntry.Blink;
                          }
                          if ( v23 )
                          {
                            v24 = 590012;
                            v25 = 48;
                            v26 = (struct _IRP *)v40;
                          }
                          else
                          {
                            v24 = 589984;
                            v25 = 0;
                            v26 = 0LL;
                          }
                          v22 = IopGetSetObjectId(v10, v26, v25, v24);
                        }
                        if ( v22 >= 0 )
                        {
                          IopGetSetObjectId(SiloContext, (struct _IRP *)&v39.ThreadListEntry, 0x40u, 0x90098u);
                        }
                      }
                    }
                  }
                }
                goto LABEL_12;
              }
              goto LABEL_83;
            }
          }
        }
      }
      else
      {
        v14 = IopGetVolumeId(SiloContext, (__int64)&v39.Overlay.AsynchronousParameters.UserApcContext);
        if ( v14 < 0 )
        {
          goto LABEL_12;
        }
        v14 = IopGetSetObjectId(SiloContext, (struct _IRP *)&v39.ThreadListEntry, 0x40u, 0x9009Cu);
        if ( v14 < 0 )
        {
          goto LABEL_12;
        }
        if ( RtlCompareMemoryUlong(&v39.RequestorMode, 0x10uLL, 0) != 16 )
        {
          if ( IoGetTransactionParameterBlock(SiloContext) || *(_QWORD *)Pool2 && IoGetTransactionParameterBlock(v10) )
          {
            goto LABEL_83;
          }
          ThreadListEntry = v39.ThreadListEntry;
          v36 = *(_OWORD *)&v39.IoStatus.Status;
          v37 = *(_OWORD *)&v39.RequestorMode;
          v38 = *(_OWORD *)&v39.UserEvent;
          LOBYTE(v36) = _mm_cvtsi128_si32(*(__m128i *)&v39.IoStatus.Status) & 0xFE;
          v27 = IopSendMessageToTrackService(
                  (__int64)&v39.Overlay.AsynchronousParameters.UserApcContext,
                  &ThreadListEntry,
                  (__int64)Pool2);
LABEL_69:
          v14 = v27;
          goto LABEL_12;
        }
      }
      v14 = 0;
LABEL_12:
      v16 = a5;
LABEL_84:
      if ( AccessMode )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      if ( v10 )
      {
        ObfDereferenceObject(v10);
      }
      KeSetEvent(v16, 0, 0);
      return (unsigned int)v14;
    }
    if ( AccessMode )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    return 2147483653LL;
  }
}
