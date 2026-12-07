/*
 * XREFs of ?ndisKLoaderDispatch@@YAJPEAU_IRP@@@Z
 * Callers:
 *     ndisDriverDispatch
 * Callees:
 *     ndisKLoaderIrpCloseHandler
 *     ndisKLoaderIrpCreateHandler
 */

__int64 __fastcall ndisKLoaderDispatch(PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  PIRP v2; // rbx
  unsigned __int8 MajorFunction; // al
  unsigned int v4; // edi
  PDEVICE_OBJECT *FsContext; // rcx
  unsigned int Handler; // eax

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v2 = Irp;
  MajorFunction = CurrentStackLocation->MajorFunction;
  if ( !CurrentStackLocation->MajorFunction )
  {
    Handler = ndisKLoaderIrpCreateHandler(Irp, (__int64)CurrentStackLocation);
    goto LABEL_14;
  }
  if ( MajorFunction == 2 )
  {
    Handler = ndisKLoaderIrpCloseHandler(Irp, (__int64)CurrentStackLocation);
LABEL_14:
    Irp = v2;
    v2->IoStatus.Status = Handler;
    v4 = Handler;
    goto LABEL_15;
  }
  if ( MajorFunction != 14 )
  {
    if ( MajorFunction != 18 )
    {
      v4 = -1073741637;
      Irp->IoStatus.Status = -1073741637;
LABEL_15:
      IofCompleteRequest(Irp, 2);
      return v4;
    }
    FsContext = (PDEVICE_OBJECT *)CurrentStackLocation->FileObject->FsContext;
    if ( FsContext && *(_DWORD *)FsContext == 183160574 )
    {
      goto LABEL_8;
    }
    return (unsigned int)-1073741811;
  }
  FsContext = (PDEVICE_OBJECT *)CurrentStackLocation->FileObject->FsContext;
  if ( !FsContext || *(_DWORD *)FsContext != 183160574 )
  {
    return (unsigned int)-1073741811;
  }
LABEL_8:
  ++v2->CurrentLocation;
  v2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
  return (unsigned int)IofCallDriver(FsContext[2], v2);
}
