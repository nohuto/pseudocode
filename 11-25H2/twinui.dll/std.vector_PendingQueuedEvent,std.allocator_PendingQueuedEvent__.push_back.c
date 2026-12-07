/*
 * XREFs of ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___
 * Callees:
 *     ??$_Emplace_reallocate@UPendingQueuedEvent@@@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAPEAUPendingQueuedEvent@@QEAU2@$$QEAU2@@Z
 *     ??$construct@UPendingQueuedEvent@@U1@@?$_Default_allocator_traits@V?$allocator@UPendingQueuedEvent@@@std@@@std@@SAXAEAV?$allocator@UPendingQueuedEvent@@@1@QEAUPendingQueuedEvent@@$$QEAU3@@Z
 */

_QWORD *__fastcall std::vector<PendingQueuedEvent>::push_back(__int64 *a1, _QWORD *a2)
{
  _QWORD *v3; // rdx
  _QWORD *result; // rax
  __int64 v5; // r9

  v3 = (_QWORD *)a1[1];
  if ( v3 == (_QWORD *)a1[2] )
  {
    return std::vector<PendingQueuedEvent>::_Emplace_reallocate<PendingQueuedEvent>(a1, (__int64)v3, a2);
  }
  result = (_QWORD *)std::_Default_allocator_traits<std::allocator<PendingQueuedEvent>>::construct<PendingQueuedEvent,PendingQueuedEvent>(
                       (__int64)a1,
                       v3,
                       a2);
  *(_QWORD *)(v5 + 8) += 24LL;
  return result;
}
