/*
 * XREFs of ?Destroy@CEventPool@@SAXQEAV1@@Z
 * Callers:
 *     ?Destroy@CMultipleConsumerWorkQueue@@SAXQEAV1@@Z
 * Callees:
 *     ?Destroy@CEventPoolEntry@CEventPool@@SAXQEAV12@@Z
 */

void __fastcall CEventPool::Destroy(_SLIST_HEADER *pv)
{
  PSLIST_ENTRY v2; // rbx
  _QWORD *p_Next; // rcx

  v2 = ExpInterlockedFlushSList(pv + 1);
  while ( v2 )
  {
    p_Next = &v2->Next;
    v2 = v2->Next;
    CEventPool::CEventPoolEntry::Destroy(p_Next);
  }
  EngFreeMem(pv);
}
