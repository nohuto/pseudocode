/*
 * XREFs of ?AssignQueueWorker@tagTHREADINFO@@AEAAPEAUtagQ@@PEAU2@PEQ2@PEAU1@PEQ1@PEAU1@PEQ1@PEAU2@@Z
 * Callers:
 *     ?AssignAttachQueue@tagTHREADINFO@@QEAAPEAUtagQ@@PEAU2@@Z
 *     ?AssignQueue@tagTHREADINFO@@QEAAPEAUtagQ@@PEAU2@@Z
 *     ?AssignQueueWorker@tagTHREADINFO@@AEAAPEAUtagQ@@PEAU2@PEQ2@PEAU1@PEQ1@PEAU1@PEQ1@PEAU2@@Z
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?AddThreadToListWorker@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@PEQ1@PEAU2@PEQ2@PEAU2@@Z
 *     ?AssignQueueWorker@tagTHREADINFO@@AEAAPEAUtagQ@@PEAU2@PEQ2@PEAU1@PEQ1@PEAU1@PEQ1@PEAU2@@Z
 *     ?RemoveThreadFromListWorker@tagTHREADINFO@@AEAA_NPEAUtagQ@@PEQ2@PEAU1@PEQ1@PEAU1@@Z
 */

ULONG_PTR __fastcall tagTHREADINFO::AssignQueueWorker(ULONG_PTR a1, ULONG_PTR a2, int a3, int a4, int a5)
{
  ULONG_PTR BugCheckParameter4; // rsi

  BugCheckParameter4 = *(_QWORD *)(a5 + a1);
  if ( BugCheckParameter4 && !tagTHREADINFO::RemoveThreadFromListWorker(a1, *(_QWORD *)(a5 + a1), a3, a4) )
  {
    KeBugCheckEx(0x164u, 0x12uLL, a1, a2, BugCheckParameter4);
  }
  *(_QWORD *)(a5 + a1) = a2;
  if ( a2 )
  {
    AddThreadToListWorker(a2, a1, a3, a4);
  }
  if ( a5 == 472 && a2 == *(_QWORD *)(a1 + 704) )
  {
    tagTHREADINFO::AssignQueueWorker(a1, 0, 576, 1784, 704);
  }
  return BugCheckParameter4;
}
