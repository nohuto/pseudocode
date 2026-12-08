/*
 * XREFs of IoQueueWorkItemToNode
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItemExFromIo
 *     IopQueueWorkItemNotInsertedEpilog
 *     IopQueueWorkItemProlog
 */

char __fastcall IoQueueWorkItemToNode(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, unsigned int a5)
{
  _QWORD *v7; // rax
  char v8; // bl

  v7 = (_QWORD *)IopQueueWorkItemProlog((PIO_WORKITEM)a1, a3, a2, a4);
  v8 = ExQueueWorkItemExFromIo(v7, a3, a5);
  if ( !v8 )
  {
    IopQueueWorkItemNotInsertedEpilog((PIO_WORKITEM)a1);
  }
  return v8;
}
