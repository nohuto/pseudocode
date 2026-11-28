/*
 * XREFs of ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x1800B3964
 * Callers:
 *     __lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()_::_1_::catch$14 @ 0x1802D3013 (__lambda_2fa3e3d11fb97352afa77a4a13bfb543_--operator()_--_1_--catch$14.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::catch$5 @ 0x1802D340F (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--catch$5.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::invoke_::_1_::catch$5 @ 0x1802D352D (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_wil--cloud_st_ea_1802D352D.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_9ec3d86887f4be16a2220abaeed64b3b__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$6 @ 0x1802D35D6 (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_data_Windows--Data--Input--R_ea_1802D35D6.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$5 @ 0x1802D843E (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--tas_ea_1802D843E.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$8 @ 0x1802D8A14 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$8.c)
 * Callees:
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x180040430 (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180043180 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@U_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@std@@V_TaskCreationCallstack@23@@std@@YA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@0@AEBVexception_ptr@0@$$QEAV_TaskCreationCallstack@details@Concurrency@@@Z @ 0x1800AAEC4 (--$make_shared@U_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@std@@V_TaskCreationCalls.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x1800ACF40 (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::details::_Task_impl_base::_CancelWithException(
        Concurrency::details::_Task_impl_base *this,
        const struct std::exception_ptr *a2)
{
  __int64 (__fastcall *v4)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, _QWORD *); // rdi
  _QWORD *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  char v8; // bl
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-30h]
  _BYTE v12[8]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v13[24]; // [rsp+48h] [rbp-20h] BYREF

  v4 = *(__int64 (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)this + 8LL);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)v12,
    (Concurrency::details::_Task_impl_base *)((char *)this + 224));
  v5 = std::make_shared<Concurrency::details::_ExceptionHolder,std::exception_ptr const &,Concurrency::details::_TaskCreationCallstack>(
         &v10,
         a2,
         (const struct Concurrency::details::_TaskCreationCallstack *)v12);
  LOBYTE(v6) = 1;
  LOBYTE(v7) = 1;
  v8 = v4(this, v7, v6, 0LL, v5);
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)v13);
  return v8;
}
