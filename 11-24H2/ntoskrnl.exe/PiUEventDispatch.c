/*
 * XREFs of PiUEventDispatch
 * Callers:
 *     <none>
 * Callees:
 *     IofCompleteRequest
 *     PiUEventFreeClientRegistrationContext
 *     PiUEventHandleIoctl
 */

__int64 __fastcall PiUEventDispatch(__int64 a1, IRP *a2, unsigned int a3, __int64 a4)
{
  int Status; // edi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  UCHAR MajorFunction; // al
  IRP *v8; // rcx
  char *FsContext2; // rcx

  Status = a2->IoStatus.Status;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( Status >= 0 )
  {
    MajorFunction = CurrentStackLocation->MajorFunction;
    if ( CurrentStackLocation->MajorFunction )
    {
      if ( MajorFunction == 2 )
      {
        FsContext2 = (char *)CurrentStackLocation->FileObject->FsContext2;
        if ( FsContext2 )
        {
          PiUEventFreeClientRegistrationContext(FsContext2, 1);
          CurrentStackLocation->FileObject->FsContext2 = 0LL;
        }
        Status = 0;
        v8 = a2;
        a2->IoStatus.Status = 0;
        goto LABEL_6;
      }
      v8 = a2;
      if ( MajorFunction != 18 )
      {
        if ( MajorFunction == 14 )
        {
          return (unsigned int)PiUEventHandleIoctl(a2, (__int64)a2, a3, a4);
        }
        Status = -1073741637;
        a2->IoStatus.Status = STATUS_NOT_SUPPORTED;
        goto LABEL_6;
      }
    }
    else
    {
      v8 = a2;
      CurrentStackLocation->FileObject->FsContext2 = 0LL;
    }
    a2->IoStatus.Status = 0;
LABEL_6:
    IofCompleteRequest(v8, 0);
  }
  return (unsigned int)Status;
}
