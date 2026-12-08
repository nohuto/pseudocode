/*
 * XREFs of IopIsIosbInLockedRange
 * Callers:
 *     IopQueueIrpForServiceTail
 *     IopSynchronousServiceTail
 * Callees:
 *     IopQueueIrpToFileObject
 */

char __fastcall IopIsIosbInLockedRange(struct _FILE_OBJECT *a1, PIRP a2)
{
  _QWORD *FileObjectExtension; // rbx
  __int64 v5; // rbx
  char result; // al
  PIO_STATUS_BLOCK UserIosb; // rax

  FileObjectExtension = a1->FileObjectExtension;
  if ( FileObjectExtension )
  {
    v5 = FileObjectExtension[3];
    if ( v5 )
    {
      while ( v5 )
      {
        UserIosb = a2->UserIosb;
        if ( (unsigned __int64)UserIosb >= *(_QWORD *)v5
          && (unsigned __int64)&UserIosb[1] <= *(_QWORD *)(v5 + 8)
          && *(_KPROCESS **)(v5 + 32) == KeGetCurrentThread()->ApcState.Process
          && IopQueueIrpToFileObject(a2, a1, 0) )
        {
          result = 1;
          a2->UserIosb = (PIO_STATUS_BLOCK)((char *)a2->UserIosb + *(_QWORD *)(v5 + 24) - *(_QWORD *)v5);
          return result;
        }
        v5 = *(_QWORD *)(v5 + 40);
      }
    }
  }
  return 0;
}
