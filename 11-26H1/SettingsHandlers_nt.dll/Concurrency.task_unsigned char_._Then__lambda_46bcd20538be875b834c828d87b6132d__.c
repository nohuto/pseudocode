/*
 * XREFs of ??$_Then@V_lambda_46bcd20538be875b834c828d87b6132d_@@@?$task@E@Concurrency@@QEBA?AV?$task@X@1@AEBV_lambda_46bcd20538be875b834c828d87b6132d_@@PEAV_CancellationTokenState@details@1@W4_TaskInliningMode@51@@Z
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z
 * Callees:
 *     ??$_ThenImpl@EV?$function@$$A6AXE@Z@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXE@Z@std@@AEAU_ThenImplOptions@details@1@@Z
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??0_ThenImplOptions@details@Concurrency@@QEAA@PEAV_CancellationTokenState@12@PEBVtask_continuation_context@2@Uscheduler_ptr@2@V_TaskCreationCallstack@12@W4_TaskInliningMode@12@@Z
 *     ??1_ThenImplOptions@details@Concurrency@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetScheduler@_Task_impl_base@details@Concurrency@@QEBA?AUscheduler_ptr@3@XZ
 *     ?use_default@task_continuation_context@Concurrency@@SA?AV12@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Concurrency::task<unsigned char>::_Then<_lambda_46bcd20538be875b834c828d87b6132d_>(
        __int64 *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rdx
  _BYTE v6[16]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v7[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v8; // [rsp+68h] [rbp-98h] BYREF
  std::_Ref_count_base *v9; // [rsp+70h] [rbp-90h]
  __int64 v10; // [rsp+78h] [rbp-88h]
  void *v11; // [rsp+80h] [rbp-80h] BYREF
  __int128 v12; // [rsp+88h] [rbp-78h]
  __int64 v13; // [rsp+98h] [rbp-68h]
  _BYTE v14[80]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v15[7]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD *v16; // [rsp+128h] [rbp+28h]
  void *retaddr; // [rsp+148h] [rbp+48h]

  Concurrency::details::_Task_impl_base::_GetScheduler(*a1, &v8);
  Concurrency::task_continuation_context::use_default((Concurrency::task_continuation_context *)v6);
  v12 = 0LL;
  v13 = 0LL;
  v11 = retaddr;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
    v7,
    &v8);
  v7[2] = v10;
  Concurrency::details::_ThenImplOptions::_ThenImplOptions(
    (__int64)v14,
    0LL,
    (__int64)v6,
    v7,
    (struct Concurrency::details::_TaskCreationCallstack *)&v11,
    -1);
  v15[0] = &std::_Func_impl_no_alloc<_lambda_46bcd20538be875b834c828d87b6132d_,void,unsigned char>::`vftable';
  v16 = v15;
  Concurrency::task<unsigned char>::_ThenImpl<unsigned char,std::function<void (unsigned char)>>(
    (Concurrency::details::_Task_impl_base **)a1,
    a2,
    (__int64)v15,
    (__int64)v14);
  if ( v16 )
  {
    v4 = v15;
    LOBYTE(v4) = v16 != v15;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v16 + 32LL))(v16, v4);
    v16 = 0LL;
  }
  Concurrency::details::_ThenImplOptions::~_ThenImplOptions((Concurrency::details::_ThenImplOptions *)v14);
  Concurrency::details::_ContextCallback::_Reset((__int64)v6);
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
  return a2;
}
