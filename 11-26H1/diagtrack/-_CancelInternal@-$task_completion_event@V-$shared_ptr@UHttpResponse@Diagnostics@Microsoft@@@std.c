/*
 * XREFs of ?_CancelInternal@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEBA_NXZ @ 0x180314BB4
 * Callers:
 *     ??$_Cancel@Vexception_ptr@std@@@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1801E9FA8 (--$_Cancel@Vexception_ptr@std@@@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?swap@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV12@@Z @ 0x180190494 (-swap@-$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V-$allocator@UBuffe.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1801AA6CC (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1801FB574 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CancelInternal(
        __int64 **a1)
{
  __int64 *v2; // rbx
  __int64 v4; // rdi
  char v5; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r15
  Concurrency::details::_Task_impl_base **i; // rbx
  Concurrency::details::_Task_impl_base *v10; // rcx
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]

  v2 = *a1;
  if ( *((_BYTE *)*a1 + 137) )
    return 0;
  v11 = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  v5 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)(v2 + 3));
  if ( !*((_BYTE *)*a1 + 137) )
  {
    *((_BYTE *)*a1 + 137) = 1;
    std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::swap((__int64 *)&v11, *a1);
    v5 = 1;
    v4 = v12;
  }
  _Mtx_unlock((_Mtx_t)(v2 + 3));
  v8 = (*a1)[15];
  if ( v5 )
  {
    for ( i = (Concurrency::details::_Task_impl_base **)v11;
          i != *((Concurrency::details::_Task_impl_base ***)&v11 + 1);
          i += 2 )
    {
      v10 = *i;
      if ( v8 )
      {
        Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder((__int64)v10, (__int64)(*a1 + 15), v7);
      }
      else
      {
        LOBYTE(v6) = 1;
        Concurrency::details::_Task_impl_base::_Cancel(v10, v6);
      }
    }
  }
  if ( (_QWORD)v11 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v11,
      *((__int64 *)&v11 + 1));
    std::_Deallocate<16>((void *)v11, (struct std::nothrow_t *)((v4 - v11) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  return v5;
}
