/*
 * XREFs of ??$_Emplace_reallocate@UPendingQueuedEvent@@@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@AEAAPEAUPendingQueuedEvent@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAXPEAUPendingQueuedEvent@@QEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@YAPEAUPendingQueuedEvent@@QEAU1@0PEAU1@AEAV?$allocator@UPendingQueuedEvent@@@0@@Z
 *     ??$construct@UPendingQueuedEvent@@U1@@?$_Default_allocator_traits@V?$allocator@UPendingQueuedEvent@@@std@@@std@@SAXAEAV?$allocator@UPendingQueuedEvent@@@1@QEAUPendingQueuedEvent@@$$QEAU3@@Z
 */

_QWORD *__fastcall std::vector<PendingQueuedEvent>::_Emplace_reallocate<PendingQueuedEvent>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // r15
  unsigned __int64 v6; // r14
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 size_of; // rax
  PendingQueuedEvent *v12; // rax
  PendingQueuedEvent *v13; // rsi
  __int64 v14; // rcx
  _QWORD *v15; // r15
  __int64 v16; // rdx
  PendingQueuedEvent *v17; // r8
  __int64 v18; // rcx
  _QWORD *result; // rax
  PendingQueuedEvent *v20; // [rsp+20h] [rbp-48h]
  PendingQueuedEvent *v21; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 24;
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v7 = 0xAAAAAAAAAAAAAAALL;
  if ( v6 == 0xAAAAAAAAAAAAAAALL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v6 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0xAAAAAAAAAAAAAAALL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
    {
      v7 = v8;
    }
  }
  size_of = std::_Get_size_of_n<24>(v7);
  v12 = (PendingQueuedEvent *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v13 = v12;
  v20 = v12;
  v14 = 3 * v5;
  v15 = (_QWORD *)((char *)v12 + 24 * v5);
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
      v17 = (PendingQueuedEvent *)(v15 + 3);
      v16 = a1[1];
      v18 = a2;
    }
    std::_Uninitialized_move<PendingQueuedEvent *>(v18, v16, v17);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<PendingQueuedEvent>>((PendingQueuedEvent *)*a1, (PendingQueuedEvent *)a1[1]);
      std::_Deallocate<16,0>((void *)*a1, (struct std::nothrow_t *)(8 * ((a1[2] - *a1) >> 3)));
    }
    *a1 = (__int64)v13;
    a1[1] = (__int64)v13 + 24 * v8;
    a1[2] = (__int64)v13 + 24 * v7;
    result = v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<PendingQueuedEvent>>(v21, (PendingQueuedEvent *)(v15 + 3));
    std::_Deallocate<16,0>(v20, (struct std::nothrow_t *)(24 * v7));
    throw;
  }
  return result;
}
