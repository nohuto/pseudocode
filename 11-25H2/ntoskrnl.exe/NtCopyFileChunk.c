/*
 * XREFs of NtCopyFileChunk
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExRaiseDatatypeMisalignment
 *     Feature_CopyFileChunk_BufferAlignment__private_IsEnabledDeviceUsageNoInline
 *     IoGetRelatedDeviceObject
 *     IoIs32bitProcess
 *     IopExceptionFilter
 *     IopFileObjectRevoked
 *     IopFreeCopyObjectsFromDataBuffer
 *     IopPopulateCopyWriteWorkerData
 *     IopReadFile
 *     IopReferenceFileObject
 *     IopWaitForSynchronousIoEvent
 *     IopXxxControlFile
 *     KeResetEvent
 *     KeSetEvent
 *     memset_0
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObReferenceFileObjectForWrite
 *     ObReferenceObjectByHandle
 *     PsReferenceSiloContext
 *     ZwCreateEvent
 */

NTSTATUS NtCopyFileChunk(
        HANDLE SourceHandle,
        HANDLE DestinationHandle,
        HANDLE EventHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        ULONG Length,
        PLARGE_INTEGER SourceOffset,
        PLARGE_INTEGER DestOffset,
        PULONG SourceKey,
        PULONG DestKey,
        ULONG Flags)
{
  struct _IRP *v12; // rsi
  _KEVENT *v13; // r15
  __int64 AlignmentRequirement; // rdi
  KPROCESSOR_MODE PreviousMode; // r13
  __int64 v17; // rcx
  __int128 v18; // xmm6
  LONGLONG v19; // rax
  LONGLONG v20; // rcx
  NTSTATUS File; // edi
  __int64 v22; // r8
  int v23; // r14d
  ULONG v24; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  SIZE_T v26; // rdx
  struct _IO_STATUS_BLOCK *Pool2; // rax
  struct _IRP *v28; // r14
  int v29; // r13d
  __int64 Pointer; // rcx
  HANDLE v31; // r8
  int InitialState; // [rsp+20h] [rbp-178h]
  SIZE_T v33; // [rsp+30h] [rbp-168h]
  NTSTATUS Status; // [rsp+70h] [rbp-128h]
  KPROCESSOR_MODE v35; // [rsp+74h] [rbp-124h]
  char v36; // [rsp+78h] [rbp-120h]
  PFILE_OBJECT v37; // [rsp+88h] [rbp-110h] BYREF
  PFILE_OBJECT FileObject; // [rsp+90h] [rbp-108h] BYREF
  PVOID v39; // [rsp+98h] [rbp-100h]
  LONGLONG QuadPart; // [rsp+A0h] [rbp-F8h]
  __int64 v41; // [rsp+A8h] [rbp-F0h] BYREF
  HANDLE EventHandlea; // [rsp+B0h] [rbp-E8h] BYREF
  LONGLONG v43; // [rsp+B8h] [rbp-E0h]
  struct _IO_STATUS_BLOCK *v44; // [rsp+C0h] [rbp-D8h]
  PVOID Object; // [rsp+C8h] [rbp-D0h] BYREF
  PVOID v46; // [rsp+D0h] [rbp-C8h] BYREF
  _DWORD *v47; // [rsp+D8h] [rbp-C0h]
  PIRP Flink; // [rsp+E0h] [rbp-B8h]
  __int128 v49; // [rsp+E8h] [rbp-B0h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F8h] [rbp-A0h] BYREF
  __int64 v51[5]; // [rsp+128h] [rbp-70h] BYREF
  ULONG Flagsa; // [rsp+1E8h] [rbp+50h]

  v49 = 0LL;
  v12 = 0LL;
  v41 = 0LL;
  v47 = 0LL;
  EventHandlea = (HANDLE)-1LL;
  v13 = 0LL;
  v39 = 0LL;
  Flink = 0LL;
  FileObject = 0LL;
  v37 = 0LL;
  v44 = 0LL;
  AlignmentRequirement = 0LL;
  Feature_CopyFileChunk_BufferAlignment__private_IsEnabledDeviceUsageNoInline();
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v35 = PreviousMode;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( PreviousMode )
  {
    if ( ((unsigned __int8)SourceOffset & 3) != 0
      || (v17 = 0x7FFFFFFF0000LL, QuadPart = SourceOffset->QuadPart, ((unsigned __int8)DestOffset & 3) != 0) )
    {
      ExRaiseDatatypeMisalignment();
    }
    v43 = DestOffset->QuadPart;
    if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
    {
      v17 = (__int64)IoStatusBlock;
    }
    *(_DWORD *)v17 = *(_DWORD *)v17;
    v18 = *(_OWORD *)&IoStatusBlock->Status;
    v49 = *(_OWORD *)&IoStatusBlock->Status;
    v19 = v43;
    v20 = QuadPart;
  }
  else
  {
    v20 = SourceOffset->QuadPart;
    QuadPart = SourceOffset->QuadPart;
    v19 = DestOffset->QuadPart;
    v43 = DestOffset->QuadPart;
    v18 = *(_OWORD *)&IoStatusBlock->Status;
    v49 = *(_OWORD *)&IoStatusBlock->Status;
  }
  if ( (Flags & 1) != 0 )
  {
    v51[0] = (__int64)SourceHandle;
    v51[1] = v20;
    v51[2] = v19;
    v51[3] = Length;
    return IopXxxControlFile(
             (struct _DEVICE_OBJECT *)DestinationHandle,
             EventHandle,
             0LL,
             0LL,
             (unsigned int *)IoStatusBlock,
             0x98344u,
             (char *)v51,
             32,
             0LL,
             0,
             0,
             1);
  }
  if ( (unsigned int)Feature_CopyFileChunk_BufferAlignment__private_IsEnabledDeviceUsageNoInline() )
  {
    File = IopReferenceFileObject(SourceHandle, 1u, PreviousMode, (PVOID *)&FileObject, 0LL);
    if ( File < 0 )
    {
      goto LABEL_68;
    }
    File = ObReferenceFileObjectForWrite((ULONG_PTR)DestinationHandle, PreviousMode, &v37, (int *)&v41);
    v23 = File;
    if ( File >= 0 && IopFileObjectRevoked((__int64)v37) )
    {
      File = STATUS_FILE_HANDLE_REVOKED;
      v23 = -1073739504;
    }
    if ( v23 < 0 )
    {
      goto LABEL_68;
    }
    if ( (FileObject->Flags & 8) != 0 )
    {
      AlignmentRequirement = IoGetRelatedDeviceObject(FileObject)->AlignmentRequirement;
    }
    else
    {
      AlignmentRequirement = 0LL;
    }
    if ( (v37->Flags & 8) != 0 )
    {
      v24 = IoGetRelatedDeviceObject(v37)->AlignmentRequirement;
      if ( (unsigned int)AlignmentRequirement <= v24 )
      {
        AlignmentRequirement = v24;
      }
    }
  }
  IsEnabledDeviceUsageNoInline = Feature_CopyFileChunk_BufferAlignment__private_IsEnabledDeviceUsageNoInline();
  v26 = Length + 80LL;
  if ( IsEnabledDeviceUsageNoInline )
  {
    Pool2 = (struct _IO_STATUS_BLOCK *)ExAllocatePool2(
                                         POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                         AlignmentRequirement + v26,
                                         'pCoI');
    v44 = Pool2;
    if ( !Pool2 )
    {
LABEL_27:
      File = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_68;
    }
    v12 = (struct _IRP *)(~AlignmentRequirement & ((unsigned __int64)&Pool2[5] + AlignmentRequirement));
  }
  else
  {
    v12 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v26, 'pCoI');
    if ( !v12 )
    {
      goto LABEL_27;
    }
  }
  if ( (unsigned int)Feature_CopyFileChunk_BufferAlignment__private_IsEnabledDeviceUsageNoInline() )
  {
    v28 = (struct _IRP *)((char *)v12 - 80);
  }
  else
  {
    v28 = v12;
    v12 = (struct _IRP *)((char *)v12 + 80);
  }
  memset_0(v28, 0, 0x50uLL);
  *(_QWORD *)&v28->RequestorMode = QuadPart;
  if ( (unsigned int)Feature_CopyFileChunk_BufferAlignment__private_IsEnabledDeviceUsageNoInline() )
  {
    v28->IoStatus.Information = (ULONG_PTR)FileObject;
    v28->IoStatus.Pointer = v37;
    v28->UserIosb = v44;
    FileObject = 0LL;
    v37 = 0LL;
  }
  if ( !(unsigned int)Feature_CopyFileChunk_BufferAlignment__private_IsEnabledDeviceUsageNoInline() )
  {
    File = IopReferenceFileObject(SourceHandle, 1u, PreviousMode, (PVOID *)&v28->IoStatus.Information, 0LL);
    if ( File < 0 )
    {
      goto LABEL_68;
    }
    File = ObReferenceFileObjectForWrite(
             (ULONG_PTR)DestinationHandle,
             PreviousMode,
             &v28->IoStatus.Pointer,
             (int *)&v41);
    v29 = File;
    if ( File >= 0 && IopFileObjectRevoked((__int64)v28->IoStatus.Pointer) )
    {
      File = STATUS_FILE_HANDLE_REVOKED;
      v29 = -1073739504;
    }
    if ( v29 < 0 )
    {
      goto LABEL_68;
    }
    PreviousMode = v35;
  }
  Pointer = (__int64)v28->IoStatus.Pointer;
  Flagsa = *(_DWORD *)(Pointer + 80) & 2;
  v36 = (*(_DWORD *)(Pointer + 80) & 4) != 0;
  v31 = 0LL;
  if ( !Flagsa )
  {
    v31 = EventHandle;
  }
  File = IopPopulateCopyWriteWorkerData(
           Pointer,
           (__int64)IoStatusBlock,
           (__int64)v12,
           Length,
           InitialState,
           (__int64)&v28->IoStatus.Information,
           v31,
           (struct _KTHREAD **)DestOffset,
           DestKey,
           SBYTE4(v41),
           (__int64)&v28->ThreadListEntry);
  if ( File >= 0 )
  {
    if ( Flagsa )
    {
      *(_QWORD *)&ObjectAttributes.Length = 48LL;
      *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      File = ZwCreateEvent(&EventHandlea, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
      if ( File < 0 )
      {
        goto LABEL_68;
      }
      Object = 0LL;
      File = ObReferenceObjectByHandle(EventHandlea, 0, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
      v47 = Object;
      if ( File < 0 )
      {
        goto LABEL_68;
      }
      v28->ThreadListEntry.Flink[5].Flink = (struct _LIST_ENTRY *)Object;
      if ( EventHandle )
      {
        v46 = 0LL;
        File = ObReferenceObjectByHandle(EventHandle, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &v46, 0LL);
        v13 = (_KEVENT *)v46;
        v39 = v46;
        if ( File < 0 )
        {
          goto LABEL_68;
        }
        KeResetEvent((PRKEVENT)v46);
      }
      Flink = (PIRP)v28->ThreadListEntry.Flink;
    }
    *(_OWORD *)&IoStatusBlock->Status = v18;
    PsReferenceSiloContext((PVOID)v28->IoStatus.Information);
    LODWORD(v33) = Length;
    File = IopReadFile(
             (struct _FILE_OBJECT *)v28->IoStatus.Information,
             EventHandle,
             0LL,
             0LL,
             IoStatusBlock,
             v12,
             v33,
             (__int64)SourceOffset,
             SourceKey,
             0LL,
             0LL,
             0x40000000,
             0LL,
             &v28->IoStatus.Information);
    v12 = 0LL;
    if ( File >= 0 && Flagsa )
    {
      File = IopWaitForSynchronousIoEvent(Flink, PreviousMode, v36, v47);
      if ( File >= 0 )
      {
        if ( PreviousMode )
        {
          if ( IoIs32bitProcess(0LL) )
          {
            Status = *(_DWORD *)(unsigned int)IoStatusBlock->Status;
          }
          else
          {
            Status = IoStatusBlock->Status;
          }
          File = Status;
        }
        else if ( IoIs32bitProcess(0LL) )
        {
          File = *(_DWORD *)(unsigned int)IoStatusBlock->Status;
        }
        else
        {
          File = IoStatusBlock->Status;
        }
      }
      if ( v13 )
      {
        KeSetEvent(v13, 0, 0);
      }
    }
    else if ( File >= 0 )
    {
      File = STATUS_PENDING;
    }
    goto LABEL_68;
  }
  v28->IoStatus.Pointer = 0LL;
LABEL_68:
  if ( v12 )
  {
    IopFreeCopyObjectsFromDataBuffer((__int64)v12, 1, v22);
  }
  if ( (unsigned int)Feature_CopyFileChunk_BufferAlignment__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( FileObject )
    {
      ObfDereferenceObject(FileObject);
    }
    if ( v37 )
    {
      ObfDereferenceObject(v37);
    }
  }
  if ( EventHandlea != (HANDLE)-1LL )
  {
    ObCloseHandle(EventHandlea, 0);
  }
  if ( v13 )
  {
    ObfDereferenceObject(v13);
  }
  return File;
}
