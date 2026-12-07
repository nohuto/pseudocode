/*
 * XREFs of PackAffectedThreadsFromThreadCleanup
 * Callers:
 *     <none>
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?InAffectedThreadList@@YAPEAUPTI_LIST@@PEBUtagTHREADINFO@@@Z
 *     ?PackAffectedThreadList@@YAXPEBUtagTHREADINFO@@0@Z
 */

void __fastcall PackAffectedThreadsFromThreadCleanup(tagQ **a1)
{
  struct PTI_LIST *v2; // rax

  v2 = InAffectedThreadList((const struct tagTHREADINFO *)a1);
  if ( v2 )
  {
    *((_QWORD *)v2 + 2) = 0LL;
  }
  if ( tagQ::AreMultipleThreadsAttached(a1[59]) )
  {
    PackAffectedThreadList((const struct tagTHREADINFO *)a1, 0LL);
  }
}
