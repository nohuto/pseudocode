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
  struct _FILE_OBJECT *v9; // rsi
  unsigned int *Pool2; // rdi
  void *v11; // rcx
  __int64 v12; // rdx
  NTSTATUS v13; // ebx
  NTSTATUS SetObjectId; // eax
  _KEVENT *v15; // r13
  char v16; // r12
  NTSTATUS v17; // eax
  signed __int64 v18; // rax
  NTSTATUS v19; // eax
  signed __int64 v20; // rax
  NTSTATUS v21; // eax
  signed __int64 v22; // rax
  ULONG v23; // r9d
  ULONG v24; // r8d
  struct _IRP *v25; // rdx
  NTSTATUS v26; // eax
  NTSTATUS VolumeId; // eax
  NTSTATUS v28; // eax
  __int64 v29; // rdx
  PVOID Object; // [rsp+48h] [rbp-2B0h] BYREF
  PVOID P; // [rsp+50h] [rbp-2A8h]
  __int64 v33; // [rsp+58h] [rbp-2A0h]
  LIST_ENTRY ThreadListEntry; // [rsp+60h] [rbp-298h] BYREF
  __int128 v35; // [rsp+70h] [rbp-288h]
  __int128 v36; // [rsp+80h] [rbp-278h]
  __int128 v37; // [rsp+90h] [rbp-268h]
  struct _IRP v38; // [rsp+A0h] [rbp-258h] BYREF
  _OWORD v39[3]; // [rsp+170h] [rbp-188h] BYREF
  _BYTE Src[8]; // [rsp+1A0h] [rbp-158h] BYREF

  v6 = a4;
  v33 = (__int64)a5;
  P = 0LL;
  v9 = 0LL;
  Object = 0LL;
  memset(&v38.Overlay.AllocationSize + 1, 0, 20);
  memset_0(&v38.ThreadListEntry, 0, 0x40uLL);
  memset_0(&v38.Tail.CompletionKey + 1, 0, 0x40uLL);
  memset(&v38, 0, 20);
  memset_0(&v38.Tail.CompletionKey + 9, 0, 0x40uLL);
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
  v11 = *(void **)Pool2;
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
    v12 = Pool2[2];
    if ( (int)v6 - 12 < (unsigned int)v12 )
    {
      if ( !AccessMode )
      {
        return 3221225485LL;
      }
      goto LABEL_97;
    }
    if ( (unsigned __int64)(v12 + 36) <= 0x100 )
    {
      if ( v11 )
      {
        Object = 0LL;
        v13 = ObReferenceObjectByHandle(v11, 2u, (POBJECT_TYPE)IoFileObjectType, AccessMode, &Object, 0LL);
        v9 = (struct _FILE_OBJECT *)Object;
        if ( v13 < 0 )
        {
          if ( AccessMode )
          {
            ExFreePoolWithTag(Pool2, 0);
          }
          return (unsigned int)v13;
        }
      }
      if ( (SiloContext->DeviceObject->Characteristics & 0x10) != 0 )
      {
        SetObjectId = IopGetSetObjectId(SiloContext, (struct _IRP *)&v38.ThreadListEntry, 0x40u, 0x9009Cu);
        v13 = SetObjectId;
        if ( SetObjectId != STATUS_OBJECT_NAME_NOT_FOUND )
        {
          if ( SetObjectId < 0 )
          {
            goto LABEL_12;
          }
          if ( RtlCompareMemoryUlong(&v38.RequestorMode, 0x10uLL, 0) != 16 )
          {
            if ( !IoGetTransactionParameterBlock(SiloContext) )
            {
              if ( !*(_QWORD *)Pool2 )
              {
LABEL_80:
                if ( IoGetTransactionParameterBlock(SiloContext)
                  || *(_QWORD *)Pool2 && IoGetTransactionParameterBlock(v9) )
                {
                  goto LABEL_83;
                }
                v26 = IopSetRemoteLink(SiloContext, v29, Pool2);
                goto LABEL_69;
              }
              if ( !IoGetTransactionParameterBlock(v9) )
              {
                if ( *(_QWORD *)Pool2 )
                {
                  if ( (v9->DeviceObject->Characteristics & 0x10) != 0 )
                  {
                    v13 = IopGetSetObjectId(v9, &v38, 0x14u, 0x1400E8u);
                    if ( v13 < 0 )
                    {
                      goto LABEL_12;
                    }
                    v13 = IopGetSetObjectId(v9, (struct _IRP *)(&v38.Tail.CompletionKey + 9), 0x40u, 0x900C0u);
                    if ( v13 < 0 )
                    {
                      goto LABEL_12;
                    }
                    IopMarshalIds((__int64)Src, (__int64)&v38, &v38.Tail.CompletionKey + 9, (__int64)Pool2);
                    v15 = a5;
                    v28 = IopTrackLink(SiloContext, (__int64)a5, 0);
LABEL_65:
                    v13 = v28;
                    if ( v28 >= 0 )
                    {
                      *(LIST_ENTRY *)(&v38.Tail.CompletionKey + 1) = v38.ThreadListEntry;
                      *(_OWORD *)(&v38.Tail.CompletionKey + 3) = *(_OWORD *)&v38.IoStatus.Status;
                      *(_OWORD *)(&v38.Tail.CompletionKey + 5) = *(_OWORD *)&v38.RequestorMode;
                      *(_OWORD *)(&v38.Tail.CompletionKey + 7) = *(_OWORD *)&v38.UserEvent;
                      *((_BYTE *)&v38.Tail.CompletionKey + 24) = _mm_cvtsi128_si32(*(__m128i *)&v38.IoStatus.Status) | 1;
                      v13 = IopGetSetObjectId(v9, (struct _IRP *)(&v38.Tail.CompletionKey + 3), 0x30u, 0x900BCu);
                      if ( v13 < 0 )
                      {
                        IopGetSetObjectId(SiloContext, (struct _IRP *)&v38.ThreadListEntry, 0x40u, 0x90098u);
                      }
                    }
                    goto LABEL_84;
                  }
                  VolumeId = IopGetVolumeId(v9, (__int64)&v38);
LABEL_61:
                  v13 = VolumeId;
                  if ( VolumeId < 0 )
                  {
                    goto LABEL_12;
                  }
                  v13 = IopGetSetObjectId(v9, (struct _IRP *)(&v38.Tail.CompletionKey + 9), 0x40u, 0x900C0u);
                  if ( v13 < 0 )
                  {
                    goto LABEL_12;
                  }
                  IopMarshalIds((__int64)Src, (__int64)&v38, &v38.Tail.CompletionKey + 9, (__int64)Pool2);
                  v15 = a5;
                  v13 = IopTrackLink(SiloContext, (__int64)a5, 0);
                  if ( v13 < 0 )
                  {
                    goto LABEL_84;
                  }
                  v28 = IopGetSetObjectId(SiloContext, 0LL, 0, 0x900A0u);
                  goto LABEL_65;
                }
                goto LABEL_80;
              }
            }
LABEL_83:
            v13 = STATUS_NO_LINK_TRACKING_IN_TRANSACTION;
            goto LABEL_12;
          }
        }
      }
      else if ( *(_QWORD *)Pool2 )
      {
        if ( (v9->DeviceObject->Characteristics & 0x10) != 0 )
        {
          if ( IopGetSetObjectId(SiloContext, (struct _IRP *)&v38.ThreadListEntry, 0x40u, 0x9009Cu) >= 0
            && RtlCompareMemoryUlong(&v38.RequestorMode, 0x10uLL, 0) != 16 )
          {
            if ( !IoGetTransactionParameterBlock(SiloContext)
              && (!*(_QWORD *)Pool2 || !IoGetTransactionParameterBlock(v9)) )
            {
              VolumeId = IopGetSetObjectId(v9, &v38, 0x14u, 0x1400E8u);
              goto LABEL_61;
            }
            goto LABEL_83;
          }
        }
        else
        {
          v16 = 0;
          v17 = IopGetSetObjectId(SiloContext, (struct _IRP *)&v38.ThreadListEntry, 0x40u, 0x9009Cu);
          v13 = v17;
          if ( v17 != STATUS_OBJECT_NAME_NOT_FOUND )
          {
            if ( v17 < 0 )
            {
              goto LABEL_12;
            }
            if ( RtlCompareMemoryUlong(&v38.RequestorMode, 0x10uLL, 0) != 16 )
            {
              if ( !IoGetTransactionParameterBlock(SiloContext)
                && (!*(_QWORD *)Pool2 || !IoGetTransactionParameterBlock(v9)) )
              {
                v13 = IopGetVolumeId(v9, (__int64)&v38);
                if ( v13 >= 0 )
                {
                  v13 = IopGetVolumeId(SiloContext, (__int64)&v38.Overlay.AsynchronousParameters.UserApcContext);
                  if ( v13 >= 0 )
                  {
                    v13 = IopGetSetObjectId(SiloContext, 0LL, 0, 0x900A0u);
                    if ( v13 >= 0 )
                    {
                      *(LIST_ENTRY *)(&v38.Tail.CompletionKey + 9) = v38.ThreadListEntry;
                      v39[0] = *(_OWORD *)&v38.IoStatus.Status;
                      v39[1] = *(_OWORD *)&v38.RequestorMode;
                      v39[2] = *(_OWORD *)&v38.UserEvent;
                      *(LIST_ENTRY *)(&v38.Tail.CompletionKey + 1) = v38.ThreadListEntry;
                      *(_OWORD *)(&v38.Tail.CompletionKey + 3) = *(_OWORD *)&v38.IoStatus.Status;
                      *(_OWORD *)(&v38.Tail.CompletionKey + 5) = *(_OWORD *)&v38.RequestorMode;
                      *(_OWORD *)(&v38.Tail.CompletionKey + 7) = *(_OWORD *)&v38.UserEvent;
                      v18 = *(_QWORD *)(&v38.Size + 1) - *(_QWORD *)((char *)&v38.Overlay.AllocationSize + 12);
                      if ( *(_QWORD *)(&v38.Size + 1) == *(_QWORD *)((char *)&v38.Overlay.AllocationSize + 12) )
                      {
                        v18 = *(char **)((char *)&v38.MdlAddress + 4) - *(char **)((char *)&v38.CancelRoutine + 4);
                      }
                      if ( v18 )
                      {
                        *((_BYTE *)&v38.Tail.CompletionKey + 24) = LOBYTE(v38.IoStatus.Status) | 1;
                      }
                      v19 = IopGetSetObjectId(v9, (struct _IRP *)(&v38.Tail.CompletionKey + 1), 0x40u, 0x90098u);
                      v13 = v19;
                      if ( v19 == STATUS_DUPLICATE_NAME || v19 == STATUS_OBJECT_NAME_COLLISION )
                      {
                        v13 = IopGetSetObjectId(v9, (struct _IRP *)(&v38.Tail.CompletionKey + 9), 0x40u, 0x900C0u);
                        if ( v13 >= 0 )
                        {
                          v13 = IopGetSetObjectId(v9, (struct _IRP *)(&v38.Tail.CompletionKey + 3), 0x30u, 0x900BCu);
                        }
                      }
                      if ( v13 < 0 )
                      {
                        goto LABEL_38;
                      }
                      v16 = 1;
                      v20 = *(_QWORD *)(&v38.Size + 1) - *(_QWORD *)((char *)&v38.Overlay.AllocationSize + 12);
                      if ( *(_QWORD *)(&v38.Size + 1) == *(_QWORD *)((char *)&v38.Overlay.AllocationSize + 12) )
                      {
                        v20 = *(char **)((char *)&v38.MdlAddress + 4) - *(char **)((char *)&v38.CancelRoutine + 4);
                      }
                      if ( v20 )
                      {
                        IopMarshalIds((__int64)Src, (__int64)&v38, &v38.Tail.CompletionKey + 9, (__int64)Pool2);
                        ThreadListEntry = v38.ThreadListEntry;
                        v35 = *(_OWORD *)&v38.IoStatus.Status;
                        v36 = *(_OWORD *)&v38.RequestorMode;
                        v37 = *(_OWORD *)&v38.UserEvent;
                        LOBYTE(v35) = _mm_cvtsi128_si32(*(__m128i *)&v38.IoStatus.Status) & 0xFE;
                        v13 = IopSendMessageToTrackService(
                                (__int64)&v38.Overlay.AsynchronousParameters.UserApcContext,
                                &ThreadListEntry,
                                (__int64)Src);
                      }
                      if ( v13 < 0 )
                      {
LABEL_38:
                        v21 = 0;
                        if ( v16 )
                        {
                          v22 = (char *)v38.Tail.Overlay.OriginalFileObject - (char *)v38.ThreadListEntry.Flink;
                          if ( v38.Tail.Overlay.OriginalFileObject == (PFILE_OBJECT)v38.ThreadListEntry.Flink )
                          {
                            v22 = *((_QWORD *)&v38.Tail.CompletionKey + 10)
                                - (unsigned __int64)v38.ThreadListEntry.Blink;
                          }
                          if ( v22 )
                          {
                            v23 = 590012;
                            v24 = 48;
                            v25 = (struct _IRP *)v39;
                          }
                          else
                          {
                            v23 = 589984;
                            v24 = 0;
                            v25 = 0LL;
                          }
                          v21 = IopGetSetObjectId(v9, v25, v24, v23);
                        }
                        if ( v21 >= 0 )
                        {
                          IopGetSetObjectId(SiloContext, (struct _IRP *)&v38.ThreadListEntry, 0x40u, 0x90098u);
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
        v13 = IopGetVolumeId(SiloContext, (__int64)&v38.Overlay.AsynchronousParameters.UserApcContext);
        if ( v13 < 0 )
        {
          goto LABEL_12;
        }
        v13 = IopGetSetObjectId(SiloContext, (struct _IRP *)&v38.ThreadListEntry, 0x40u, 0x9009Cu);
        if ( v13 < 0 )
        {
          goto LABEL_12;
        }
        if ( RtlCompareMemoryUlong(&v38.RequestorMode, 0x10uLL, 0) != 16 )
        {
          if ( IoGetTransactionParameterBlock(SiloContext) || *(_QWORD *)Pool2 && IoGetTransactionParameterBlock(v9) )
          {
            goto LABEL_83;
          }
          ThreadListEntry = v38.ThreadListEntry;
          v35 = *(_OWORD *)&v38.IoStatus.Status;
          v36 = *(_OWORD *)&v38.RequestorMode;
          v37 = *(_OWORD *)&v38.UserEvent;
          LOBYTE(v35) = _mm_cvtsi128_si32(*(__m128i *)&v38.IoStatus.Status) & 0xFE;
          v26 = IopSendMessageToTrackService(
                  (__int64)&v38.Overlay.AsynchronousParameters.UserApcContext,
                  &ThreadListEntry,
                  (__int64)Pool2);
LABEL_69:
          v13 = v26;
          goto LABEL_12;
        }
      }
      v13 = 0;
LABEL_12:
      v15 = a5;
LABEL_84:
      if ( AccessMode )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      if ( v9 )
      {
        ObfDereferenceObject(v9);
      }
      KeSetEvent(v15, 0, 0);
      return (unsigned int)v13;
    }
    if ( AccessMode )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    return 2147483653LL;
  }
}
