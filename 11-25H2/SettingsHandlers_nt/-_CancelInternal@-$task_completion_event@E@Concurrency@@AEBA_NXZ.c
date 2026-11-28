/*
 * XREFs of ?_CancelInternal@?$task_completion_event@E@Concurrency@@AEBA_NXZ @ 0x18015567C
 * Callers:
 *     ??$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrency@@YAXPEAU?$_RunAllParam@E@01@V_lambda_32e43162486300d13ccb75682b615c59_@@AEAV?$task@X@1@@Z @ 0x180154270 (--$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrenc.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18005C09C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1800B33D0 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 *     ?_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@_N@Z @ 0x1800B39F8 (-_CancelWithExceptionHolder@_Task_impl_base@details@Concurrency@@QEAA_NAEBV-$shared_ptr@U_Except.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@0@@Z @ 0x180153760 (--$_Destroy_range@V-$allocator@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@@std@@@s.c)
 *     ?swap@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEAV12@@Z @ 0x180156D44 (-swap@-$vector@V-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@V-$allocator@V-$shared_p.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<unsigned char>::_CancelInternal(_QWORD *a1)
{
  __int64 v2; // rbx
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
  if ( *(_BYTE *)(*a1 + 81LL) )
    return 0;
  v11 = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  v5 = 0;
  std::_Mutex_base::lock((std::_Mutex_base *)(v2 + 24));
  if ( !*(_BYTE *)(*a1 + 81LL) )
  {
    *(_BYTE *)(*a1 + 81LL) = 1;
    std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::swap(&v11, *a1);
    v5 = 1;
    v4 = v12;
  }
  _Mtx_unlock((_Mtx_t)(v2 + 24));
  v8 = *(_QWORD *)(*a1 + 64LL);
  if ( v5 )
  {
    for ( i = (Concurrency::details::_Task_impl_base **)v11;
          i != *((Concurrency::details::_Task_impl_base ***)&v11 + 1);
          i += 2 )
    {
      v10 = *i;
      if ( v8 )
      {
        Concurrency::details::_Task_impl_base::_CancelWithExceptionHolder((__int64)v10, *a1 + 64LL, v7);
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
