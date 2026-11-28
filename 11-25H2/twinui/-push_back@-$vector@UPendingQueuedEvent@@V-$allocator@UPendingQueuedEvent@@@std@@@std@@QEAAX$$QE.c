/*
 * XREFs of ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180120478
 * Callers:
 *     wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___ @ 0x18011E5C8 (wil--ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180120134 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 * Callees:
 *     ??$construct@UPendingQueuedEvent@@U1@@?$_Default_allocator_traits@V?$allocator@UPendingQueuedEvent@@@std@@@std@@SAXAEAV?$allocator@UPendingQueuedEvent@@@1@QEAUPendingQueuedEvent@@$$QEAU3@@Z @ 0x18011EC94 (--$construct@UPendingQueuedEvent@@U1@@-$_Default_allocator_traits@V-$allocator@UPendingQueuedEve.c)
 */

char *__fastcall std::vector<PendingQueuedEvent>::push_back(__int64 a1, _QWORD *a2)
{
  PendingQueuedEvent *v3; // rdx
  char *result; // rax
  __int64 v5; // r9

  v3 = *(PendingQueuedEvent **)(a1 + 8);
  if ( v3 == *(PendingQueuedEvent **)(a1 + 16) )
    return std::vector<PendingQueuedEvent>::_Emplace_reallocate<PendingQueuedEvent>(
             (PendingQueuedEvent **)a1,
             v3,
             (__int64)a2);
  result = (char *)std::_Default_allocator_traits<std::allocator<PendingQueuedEvent>>::construct<PendingQueuedEvent,PendingQueuedEvent>(
                     a1,
                     v3,
                     a2);
  *(_QWORD *)(v5 + 8) += 24LL;
  return result;
}
