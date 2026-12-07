/*
 * XREFs of CiDispatchCleanup
 * Callers:
 *     <none>
 * Callees:
 *     CiThreadCleanup
 */

__int64 __fastcall CiDispatchCleanup(__int64 a1, _IRP *a2)
{
  __int64 FsContext; // rax

  FsContext = (__int64)a2->Tail.Overlay.CurrentStackLocation->FileObject->FsContext;
  if ( FsContext )
  {
    if ( *(_DWORD *)FsContext )
    {
      if ( *(_DWORD *)FsContext != 1 )
      {
        *(_QWORD *)(FsContext + 8) = 0LL;
      }
    }
    else
    {
      CiThreadCleanup(FsContext);
    }
  }
  a2->IoStatus.Status = 0;
  a2->IoStatus.Information = 0LL;
  IofCompleteRequest(a2, 0);
  return 0LL;
}
