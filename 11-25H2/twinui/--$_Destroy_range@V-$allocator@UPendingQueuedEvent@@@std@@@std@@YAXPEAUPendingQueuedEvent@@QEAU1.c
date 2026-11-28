/*
 * XREFs of ??$_Destroy_range@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAXPEAUPendingQueuedEvent@@QEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z @ 0x18011E61C
 * Callers:
 *     ?_Tidy@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ @ 0x18010E26C (-_Tidy@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@UPendingQueuedEvent@@@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAPEAUPendingQueuedEvent@@QEAU2@$$QEAU2@@Z @ 0x18011E6C4 (--$_Emplace_reallocate@UPendingQueuedEvent@@@-$vector@UPendingQueuedEvent@@V-$allocator@UPending.c)
 *     ??$_Uninitialized_move@PEAUPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAPEAUPendingQueuedEvent@@QEAU1@0PEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z @ 0x18011EB74 (--$_Uninitialized_move@PEAUPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@YAP.c)
 *     ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x1801203F4 (-erase@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA-AV-$_Vec.c)
 *     _std::vector_PendingQueuedEvent_std::allocator_PendingQueuedEvent___::_Emplace_reallocate_PendingQueuedEvent__::_1_::catch$0 @ 0x1803B9C8D (_std--vector_PendingQueuedEvent_std--allocator_PendingQueuedEvent___--_Emplace_reallocate_Pendin.c)
 * Callees:
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x18010DAB4 (--1PendingQueuedEvent@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<PendingQueuedEvent>>(
        PendingQueuedEvent *this,
        PendingQueuedEvent *a2)
{
  PendingQueuedEvent *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      PendingQueuedEvent::~PendingQueuedEvent(v3);
      v3 = (PendingQueuedEvent *)((char *)v3 + 24);
    }
    while ( v3 != a2 );
  }
}
