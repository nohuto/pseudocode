/*
 * XREFs of ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z @ 0x18005F434
 * Callers:
 *     __lambda_2fa3e3d11fb97352afa77a4a13bfb543_::operator()_::_1_::catch$12 @ 0x180279DFA (__lambda_2fa3e3d11fb97352afa77a4a13bfb543_--operator()_--_1_--catch$12.c)
 *     _Concurrency::details::_Task_impl_base::_ScheduleTask_::_1_::catch$3 @ 0x18027A314 (_Concurrency--details--_Task_impl_base--_ScheduleTask_--_1_--catch$3.c)
 *     _Concurrency::details::_PPLTaskHandle_unsigned_char_Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ContinuationTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__void_std::function_void___cdecl(wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_)__std::integral_constant_bool_0__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_ContinuationTaskHandleBase_::invoke_::_1_::catch$3 @ 0x18027A400 (_Concurrency--details--_PPLTaskHandle_unsigned_char_Concurrency--task_wil--cloud_st_ea_18027A400.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_InitialTaskHandle_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_9ec3d86887f4be16a2220abaeed64b3b__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$4 @ 0x18027A489 (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_data_Windows--Data--Input--R_ea_18027A489.c)
 *     _Concurrency::details::_PPLTaskHandle_wil::cloud_store_save_result_Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_8c0674bd307a6898f94f64a14cc4c0c1__Concurrency::details::_TypeSelectorNoAsync__Concurrency::details::_TaskProcHandle_::invoke_::_1_::catch$3 @ 0x18027E6E0 (_Concurrency--details--_PPLTaskHandle_wil--cloud_store_save_result_Concurrency--tas_ea_18027E6E0.c)
 *     _Concurrency::details::_Task_impl_base::_Wait_::_1_::catch$6 @ 0x18027EC63 (_Concurrency--details--_Task_impl_base--_Wait_--_1_--catch$6.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ @ 0x18001FEC8 (--1-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Construct_in_place@U_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@std@@V_TaskCreationCallstack@23@@std@@YAXAEAU_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@0@$$QEAV_TaskCreationCallstack@23@@Z @ 0x1800557EC (--$_Construct_in_place@U_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@std@@V_TaskCreat.c)
 *     ??0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z @ 0x18005989C (--0_TaskCreationCallstack@details@Concurrency@@QEAA@AEBV012@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Concurrency::details::_Task_impl_base::_CancelWithException(
        Concurrency::details::_Task_impl_base *this,
        const struct std::exception_ptr *a2)
{
  __int64 (__fastcall *v4)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, _DWORD **); // rbp
  __int64 v5; // r8
  __int64 v6; // rdx
  char v7; // bl
  _DWORD *v9; // [rsp+30h] [rbp-48h] BYREF
  std::_Ref_count_base *v10; // [rsp+38h] [rbp-40h]
  _BYTE v11[8]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v12[24]; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v13; // [rsp+80h] [rbp+8h]

  v4 = *(__int64 (__fastcall **)(Concurrency::details::_Task_impl_base *, __int64, __int64, _QWORD, _DWORD **))(*(_QWORD *)this + 8LL);
  Concurrency::details::_TaskCreationCallstack::_TaskCreationCallstack(
    (Concurrency::details::_TaskCreationCallstack *)v11,
    (Concurrency::details::_Task_impl_base *)((char *)this + 320));
  v13 = (std::_Ref_count_base *)operator new(0x48uLL);
  *(_OWORD *)v13 = 0LL;
  *((_DWORD *)v13 + 2) = 1;
  *((_DWORD *)v13 + 3) = 1;
  *(_QWORD *)v13 = &std::_Ref_count_obj2<Concurrency::details::_ExceptionHolder>::`vftable';
  std::_Construct_in_place<Concurrency::details::_ExceptionHolder,std::exception_ptr const &,Concurrency::details::_TaskCreationCallstack>(
    (_DWORD *)v13 + 4,
    a2,
    (const struct Concurrency::details::_TaskCreationCallstack *)v11);
  v9 = (_DWORD *)((char *)v13 + 16);
  v10 = v13;
  LOBYTE(v5) = 1;
  LOBYTE(v6) = 1;
  v7 = v4(this, v6, v5, 0LL, &v9);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback *>>,std::_Iterator_base0>>>((__int64)v12);
  return v7;
}
