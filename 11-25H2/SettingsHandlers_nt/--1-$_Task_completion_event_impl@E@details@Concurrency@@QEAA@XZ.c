/*
 * XREFs of ??1?$_Task_completion_event_impl@E@details@Concurrency@@QEAA@XZ @ 0x180154B90
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@U?$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ @ 0x180155BC0 (-_Destroy@-$_Ref_count_obj2@U-$_Task_completion_event_impl@E@details@Concurrency@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1800B33D0 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@0@@Z @ 0x180153760 (--$_Destroy_range@V-$allocator@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@@std@@@s.c)
 */

void __fastcall Concurrency::details::_Task_completion_event_impl<unsigned char>::~_Task_completion_event_impl<unsigned char>(
        __int64 a1,
        __int64 a2)
{
  Concurrency::details::_Task_impl_base **i; // rbx
  std::_Ref_count_base *v4; // rcx

  for ( i = *(Concurrency::details::_Task_impl_base ***)a1;
        i != *(Concurrency::details::_Task_impl_base ***)(a1 + 8);
        i += 2 )
  {
    LOBYTE(a2) = 1;
    Concurrency::details::_Task_impl_base::_Cancel(*i, a2);
  }
  v4 = *(std::_Ref_count_base **)(a1 + 72);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  _Mtx_destroy_in_situ((_Mtx_t)(a1 + 24));
  if ( *(_QWORD *)a1 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>>(
      *(_QWORD *)a1,
      *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
