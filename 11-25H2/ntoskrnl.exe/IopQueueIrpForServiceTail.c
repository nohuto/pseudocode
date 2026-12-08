/*
 * XREFs of IopQueueIrpForServiceTail
 * Callers:
 *     IopQueuePairedCopyWriteIrp
 *     IopSynchronousServiceTail
 * Callees:
 *     IopIsIosbInLockedRange
 *     IopQueueIrpToFileObject
 *     IopQueueThreadIrp
 */

char __fastcall IopQueueIrpForServiceTail(PIRP a1, struct _FILE_OBJECT *a2, char a3)
{
  ULONG Flags; // edx
  int v6; // ecx
  char v7; // r8
  char result; // al

  Flags = a1->Flags;
  v6 = Flags & 0x200000;
  if ( (a3 || a1->Overlay.AllocationSize.QuadPart) && !v6 )
  {
    if ( (a2->Flags & 2) != 0 )
    {
      a1->AllocationFlags |= 2u;
    }
    return IopQueueThreadIrp((__int64)a1);
  }
  if ( v6 )
  {
    v7 = 0;
    goto LABEL_10;
  }
  if ( a1->Overlay.AsynchronousParameters.UserApcContext && !a1->UserEvent && a2->CompletionContext )
  {
    v7 = 1;
LABEL_10:
    result = IopQueueIrpToFileObject(a1, a2, v7);
    if ( result )
    {
      return result;
    }
    return IopQueueThreadIrp((__int64)a1);
  }
  if ( (Flags & 0x10) != 0 )
  {
    return IopQueueThreadIrp((__int64)a1);
  }
  if ( a2->CompletionContext )
  {
    return IopQueueThreadIrp((__int64)a1);
  }
  if ( !a2->FileObjectExtension )
  {
    return IopQueueThreadIrp((__int64)a1);
  }
  result = IopIsIosbInLockedRange(a2, a1);
  if ( !result )
  {
    return IopQueueThreadIrp((__int64)a1);
  }
  return result;
}
