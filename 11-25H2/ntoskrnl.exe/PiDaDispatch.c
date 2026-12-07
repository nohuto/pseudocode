/*
 * XREFs of PiDaDispatch
 * Callers:
 *     IofCallDriver
 *     IopfCallDriver
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IofCompleteRequest
 */

__int64 __fastcall PiDaDispatch(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  PFILE_OBJECT FileObject; // rax
  unsigned int v7; // ebx
  wchar_t *Buffer; // rdi
  char *v10; // rdx
  unsigned __int64 i; // rax
  wchar_t *v12; // rcx
  __int64 v13; // r11
  int v14; // r10d
  int v15; // r9d

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  if ( !CurrentStackLocation->MajorFunction )
  {
    Buffer = FileObject->FileName.Buffer;
    if ( Buffer )
    {
      v10 = 0LL;
      for ( i = 0LL; i < 15; i += 3LL )
      {
        v12 = (&IrpHandlingTable)[i];
        v13 = (char *)Buffer - (char *)v12;
        do
        {
          v14 = *(wchar_t *)((char *)v12 + v13);
          v15 = *v12 - v14;
          if ( v15 )
          {
            break;
          }
          ++v12;
        }
        while ( v14 );
        if ( !v15 )
        {
          if ( v10 == (char *)-1LL )
          {
            break;
          }
          CurrentStackLocation->FileObject->FsContext = v10;
          return (unsigned int)guard_dispatch_icall_no_overrides(a1, a2, a2);
        }
        ++v10;
      }
    }
    v7 = -1073741811;
    a2->IoStatus.Status = STATUS_INVALID_PARAMETER;
    goto LABEL_17;
  }
  if ( FileObject->FsContext >= (PVOID)5 )
  {
    v7 = -1073741808;
    a2->IoStatus.Status = STATUS_INVALID_DEVICE_REQUEST;
LABEL_17:
    IofCompleteRequest(a2, 0);
    return v7;
  }
  return (unsigned int)guard_dispatch_icall_no_overrides(a1, a2, a2);
}
