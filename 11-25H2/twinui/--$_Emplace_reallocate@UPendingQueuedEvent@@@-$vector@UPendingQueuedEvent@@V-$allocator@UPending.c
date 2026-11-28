/*
 * XREFs of ??$_Emplace_reallocate@UPendingQueuedEvent@@@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAPEAUPendingQueuedEvent@@QEAU2@$$QEAU2@@Z @ 0x18011E6C4
 * Callers:
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x180120478 (-push_back@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QE.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x1800E0A38 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED934 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAXPEAUPendingQueuedEvent@@QEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z @ 0x18011E61C (--$_Destroy_range@V-$allocator@UPendingQueuedEvent@@@std@@@std@@YAXPEAUPendingQueuedEvent@@QEAU1.c)
 *     ??$_Uninitialized_move@PEAUPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAPEAUPendingQueuedEvent@@QEAU1@0PEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z @ 0x18011EB74 (--$_Uninitialized_move@PEAUPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@YAP.c)
 *     ??$construct@UPendingQueuedEvent@@U1@@?$_Default_allocator_traits@V?$allocator@UPendingQueuedEvent@@@std@@@std@@SAXAEAV?$allocator@UPendingQueuedEvent@@@1@QEAUPendingQueuedEvent@@$$QEAU3@@Z @ 0x18011EC94 (--$construct@UPendingQueuedEvent@@U1@@-$_Default_allocator_traits@V-$allocator@UPendingQueuedEve.c)
 */

char *__fastcall std::vector<PendingQueuedEvent>::_Emplace_reallocate<PendingQueuedEvent>(
        PendingQueuedEvent **a1,
        PendingQueuedEvent *a2,
        __int64 a3)
{
  __int64 v5; // r15
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  PendingQueuedEvent *v12; // rax
  PendingQueuedEvent *v13; // rsi
  __int64 v14; // rcx
  char *v15; // r15
  PendingQueuedEvent *v16; // rdx
  PendingQueuedEvent *v17; // r8
  PendingQueuedEvent *v18; // rcx
  char *result; // rax
  PendingQueuedEvent *v20; // [rsp+20h] [rbp-48h]
  PendingQueuedEvent *v21; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 24;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v7 = 0xAAAAAAAAAAAAAAALL;
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v8 = v6 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v8;
  }
  size_of = std::_Get_size_of_n<24>(v7);
  v12 = (PendingQueuedEvent *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v20 = v12;
  v14 = 3 * v5;
  v15 = (char *)v12 + 24 * v5;
  try
  {
    std::_Default_allocator_traits<std::allocator<PendingQueuedEvent>>::construct<PendingQueuedEvent,PendingQueuedEvent>(
      v14,
      v15,
      a3);
    v21 = (PendingQueuedEvent *)v15;
    v16 = a1[1];
    v17 = v13;
    v18 = *a1;
    if ( a2 != v16 )
    {
      std::_Uninitialized_move<PendingQueuedEvent *>(v18, a2, v13);
      v21 = v13;
      v17 = (PendingQueuedEvent *)(v15 + 24);
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<PendingQueuedEvent *>(v18, v16, v17);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<PendingQueuedEvent>>(*a1, a1[1]);
      std::_Deallocate<16,0>(*a1, (struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
    }
    *a1 = v13;
    a1[1] = (PendingQueuedEvent *)((char *)v13 + 24 * v8);
    a1[2] = (PendingQueuedEvent *)((char *)v13 + 24 * v7);
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<PendingQueuedEvent>>(v21, (PendingQueuedEvent *)(v15 + 24));
    std::_Deallocate<16,0>(v20, (struct std::nothrow_t *)(24 * v7));
    throw;
  }
  return result;
}
