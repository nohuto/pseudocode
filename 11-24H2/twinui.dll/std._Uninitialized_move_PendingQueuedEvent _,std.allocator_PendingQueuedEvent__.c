/*
 * XREFs of ??$_Uninitialized_move@PEAUPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAPEAUPendingQueuedEvent@@QEAU1@0PEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z
 * Callers:
 *     ??$_Emplace_reallocate@UPendingQueuedEvent@@@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAPEAUPendingQueuedEvent@@QEAU2@$$QEAU2@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAXPEAUPendingQueuedEvent@@QEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z
 *     ??$construct@UPendingQueuedEvent@@U1@@?$_Default_allocator_traits@V?$allocator@UPendingQueuedEvent@@@std@@@std@@SAXAEAV?$allocator@UPendingQueuedEvent@@@1@QEAUPendingQueuedEvent@@$$QEAU3@@Z
 */

PendingQueuedEvent *__fastcall std::_Uninitialized_move<PendingQueuedEvent *>(
        __int64 a1,
        __int64 a2,
        PendingQueuedEvent *a3)
{
  _QWORD *v4; // r9
  __int64 v5; // r9
  _QWORD *v6; // r10

  v4 = (_QWORD *)a1;
  if ( a1 != a2 )
  {
    do
    {
      std::_Default_allocator_traits<std::allocator<PendingQueuedEvent>>::construct<PendingQueuedEvent,PendingQueuedEvent>(
        a1,
        a3,
        v4);
      a3 = (PendingQueuedEvent *)((char *)a3 + 24);
      v4 = (_QWORD *)(v5 + 24);
    }
    while ( v4 != v6 );
  }
  std::_Destroy_range<std::allocator<PendingQueuedEvent>>(a3, a3);
  return a3;
}
