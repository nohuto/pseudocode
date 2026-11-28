/*
 * XREFs of ??$_StoreException@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1800F89D4
 * Callers:
 *     ??$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrency@@YAXPEAU?$_RunAllParam@E@01@V_lambda_32e43162486300d13ccb75682b615c59_@@AEAV?$task@X@1@@Z @ 0x1800F8FA8 (--$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrenc.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x18002CB00 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180062000 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_IsTriggered@?$task_completion_event@E@Concurrency@@QEBA_NXZ @ 0x1800FB294 (-_IsTriggered@-$task_completion_event@E@Concurrency@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<unsigned char>::_StoreException<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
        __int64 *a1,
        _QWORD *a2)
{
  std::_Mutex_base *v4; // rbx
  __int64 v5; // rdx
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v7; // rcx
  std::_Ref_count_base *v9; // rcx
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (std::_Mutex_base *)(*a1 + 24);
  std::_Mutex_base::lock(v4);
  if ( (unsigned __int8)Concurrency::task_completion_event<unsigned char>::_IsTriggered(a1) || *(_QWORD *)(*a1 + 112) )
  {
    _Mtx_unlock(v4);
    v9 = (std::_Ref_count_base *)a2[1];
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    return 0;
  }
  else
  {
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
      v10,
      a2);
    v5 = *a1;
    *(_QWORD *)(v5 + 112) = v10[0];
    v6 = *(std::_Ref_count_base **)(v5 + 120);
    *(_QWORD *)(v5 + 120) = v10[1];
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
    _Mtx_unlock(v4);
    v7 = (std::_Ref_count_base *)a2[1];
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    return 1;
  }
}
