/*
 * XREFs of ?erase@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPendingQueuedEvent@@@std@@@std@@@2@0@Z @ 0x1801203F4
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x18011F7B0 (-Invoke@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180120134 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAXPEAUPendingQueuedEvent@@QEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z @ 0x18011E61C (--$_Destroy_range@V-$allocator@UPendingQueuedEvent@@@std@@@std@@YAXPEAUPendingQueuedEvent@@QEAU1.c)
 *     ??4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z @ 0x18011EFA8 (--4PendingQueuedEvent@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

PendingQueuedEvent **__fastcall std::vector<PendingQueuedEvent>::erase(
        __int64 a1,
        PendingQueuedEvent **a2,
        PendingQueuedEvent *a3,
        PendingQueuedEvent *a4)
{
  PendingQueuedEvent *v4; // rsi
  PendingQueuedEvent *v8; // r15
  PendingQueuedEvent *v9; // rdi
  PendingQueuedEvent **result; // rax

  v4 = a4;
  if ( a3 != a4 )
  {
    v8 = *(PendingQueuedEvent **)(a1 + 8);
    v9 = a3;
    if ( a4 != v8 )
    {
      do
      {
        PendingQueuedEvent::operator=((__int64)v9, v4);
        v9 = (PendingQueuedEvent *)((char *)v9 + 24);
        v4 = (PendingQueuedEvent *)((char *)v4 + 24);
      }
      while ( v4 != v8 );
    }
    std::_Destroy_range<std::allocator<PendingQueuedEvent>>(v9, *(PendingQueuedEvent **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v9;
  }
  result = a2;
  *a2 = a3;
  return result;
}
