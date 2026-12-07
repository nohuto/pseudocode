/*
 * XREFs of CiDispatchClose
 * Callers:
 *     <none>
 * Callees:
 *     CiProcessDereference
 *     CiSystemAcquirePushLock
 *     CiTaskIndexDereference
 *     CiThreadDereference
 */

__int64 __fastcall CiDispatchClose(__int64 a1, _IRP *a2)
{
  PFILE_OBJECT FileObject; // rcx
  unsigned __int64 *FsContext; // rsi
  volatile signed __int64 *v5; // rcx

  FileObject = a2->Tail.Overlay.CurrentStackLocation->FileObject;
  FsContext = (unsigned __int64 *)FileObject->FsContext;
  if ( FsContext )
  {
    if ( *(_DWORD *)FsContext == 1 )
    {
      CiSystemAcquirePushLock(FsContext + 2);
      FsContext[1] = 0LL;
      FsContext[3] = 0LL;
      ExReleasePushLockExclusiveEx(FsContext + 2, 0);
      CiProcessDereference((char *)FsContext);
    }
    else
    {
      v5 = (volatile signed __int64 *)FileObject->FsContext;
      if ( *(_DWORD *)FsContext )
      {
        CiTaskIndexDereference(v5);
      }
      else
      {
        CiThreadDereference(v5);
      }
    }
  }
  a2->IoStatus.Status = 0;
  a2->IoStatus.Information = 0LL;
  IofCompleteRequest(a2, 0);
  return 0LL;
}
