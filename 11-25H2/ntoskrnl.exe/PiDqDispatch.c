/*
 * XREFs of PiDqDispatch
 * Callers:
 *     <none>
 * Callees:
 *     IofCompleteRequest
 *     IoIs32bitProcess
 *     PiDqIrpPropertySet
 *     PiDqIrpQueryCreate
 *     PiDqIrpQueryGetResult
 *     PiDqObjectManagerUnregisterQuery
 *     PiDqQueryCreate
 *     PiDqQueryGetObjectManager
 *     PiDqQueryLock
 *     PiDqQueryRelease
 *     PiDqQueryUnlock
 *     wcscmp
 */

__int64 __fastcall PiDqDispatch(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  unsigned int Status; // edi
  PFILE_OBJECT FileObject; // rcx
  UCHAR MajorFunction; // al
  PVOID *p_FsContext2; // r15
  __int64 FsContext2; // rbx
  IRP *v9; // rdi
  _ERESOURCE *ObjectManager; // rbp
  __int64 v11; // rcx
  IRP *v12; // rcx
  const wchar_t *Buffer; // rbx
  BOOLEAN v15; // al

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Status = a2->IoStatus.Status;
  FileObject = CurrentStackLocation->FileObject;
  MajorFunction = CurrentStackLocation->MajorFunction;
  p_FsContext2 = &FileObject->FsContext2;
  FsContext2 = (__int64)FileObject->FsContext2;
  if ( !CurrentStackLocation->MajorFunction )
  {
    Buffer = FileObject->FileName.Buffer;
    Status = 0;
    if ( !wcscmp(L"\\Dev\\Query", Buffer) )
    {
      v15 = IoIs32bitProcess(a2);
      Status = PiDqQueryCreate(v15 == 0, p_FsContext2);
    }
    else if ( !wcscmp(L"\\Dev\\NoState", Buffer) )
    {
      *p_FsContext2 = 0LL;
    }
    else
    {
      Status = -1073741811;
    }
    a2->IoStatus.Status = Status;
    goto LABEL_14;
  }
  switch ( MajorFunction )
  {
    case 2u:
      if ( FsContext2 )
      {
        PiDqQueryRelease(FileObject->FsContext2);
        CurrentStackLocation->FileObject->FsContext2 = 0LL;
      }
      goto LABEL_13;
    case 0xEu:
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4653056 )
      {
        return (unsigned int)PiDqIrpQueryCreate(a2);
      }
      else if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4653063
             || CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 4653064 )
      {
        return (unsigned int)PiDqIrpQueryGetResult((__int64)a2);
      }
      else
      {
        v12 = a2;
        if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 4653068 )
        {
          Status = -1073741637;
          a2->IoStatus.Status = STATUS_NOT_SUPPORTED;
          goto LABEL_15;
        }
        return (unsigned int)PiDqIrpPropertySet(a2);
      }
    case 0x12u:
      if ( FsContext2 )
      {
        v9 = 0LL;
        ObjectManager = 0LL;
        PiDqQueryLock((__int64)FileObject->FsContext2);
        if ( (*(_DWORD *)(FsContext2 + 216) & 4) != 0 )
        {
          ObjectManager = PiDqQueryGetObjectManager(FsContext2);
        }
        PiDqQueryUnlock(FsContext2);
        if ( ObjectManager )
        {
          PiDqObjectManagerUnregisterQuery((__int64)ObjectManager, (__int64 *)FsContext2);
        }
        PiDqQueryLock(FsContext2);
        v11 = *(_QWORD *)(FsContext2 + 176);
        *(_DWORD *)(FsContext2 + 216) |= 8u;
        if ( v11 && _InterlockedExchange64((volatile __int64 *)(v11 + 104), 0LL) )
        {
          v9 = *(IRP **)(FsContext2 + 176);
          *(_QWORD *)(FsContext2 + 176) = 0LL;
        }
        PiDqQueryUnlock(FsContext2);
        if ( v9 )
        {
          v9->IoStatus.Information = 0LL;
          v9->IoStatus.Status = STATUS_CANCELLED;
          IofCompleteRequest(v9, 0);
        }
      }
LABEL_13:
      Status = 0;
      a2->IoStatus.Status = 0;
LABEL_14:
      v12 = a2;
LABEL_15:
      IofCompleteRequest(v12, 0);
      break;
  }
  return Status;
}
