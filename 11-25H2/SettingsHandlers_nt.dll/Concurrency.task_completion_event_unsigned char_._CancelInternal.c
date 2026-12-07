/*
 * XREFs of ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ
 * Callers:
 *     ??$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrency@@YAXPEAU?$_RunAllParam@E@01@V_lambda_32e43162486300d13ccb75682b615c59_@@AEAV?$task@X@1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@0@@Z
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z
 *     ?lock@_Mutex_base@std@@QEAAXXZ
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<unsigned char>::_CancelInternal(__int64 **a1)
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
  if ( *((_BYTE *)*a1 + 81) )
  {
    return 0;
  }
  v11 = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  v5 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)(v2 + 3));
  if ( !*((_BYTE *)*a1 + 81) )
  {
    *((_BYTE *)*a1 + 81) = 1;
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::swap((__int64 *)&v11, *a1);
    v5 = 1;
    v4 = v12;
  }
  _Mtx_unlock((_Mtx_t)(v2 + 3));
  v8 = (*a1)[8];
  if ( v5 )
  {
    for ( i = (Concurrency::details::_Task_impl_base **)v11;
          i != *((Concurrency::details::_Task_impl_base ***)&v11 + 1);
          i += 2 )
    {
      v10 = *i;
      if ( v8 )
      {
        Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder((__int64)v10, (__int64)(*a1 + 8), v7);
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
    std::_Destroy_range<std::allocator<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>>(
      v11,
      *((__int64 *)&v11 + 1));
    std::_Deallocate<16,0>((void *)v11, (v4 - v11) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return v5;
}
