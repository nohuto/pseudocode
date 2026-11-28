/*
 * XREFs of ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x18023F9C4
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@EU?$_ContinuationTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@U_ContinuationTaskHandleBase@details@3@@details@Concurrency@@UEBAXXZ @ 0x180240D00 (-invoke@-$_PPLTaskHandle@EU-$_ContinuationTaskHandle@V-$cloud_store_data@UMultiTaskOthers@MultiT.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1800ABF40 (--0-$function@$$A6AXV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@s.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x1800B498C (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6AEV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@?$_ContinuationTaskHandle@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAE$$QEAV?$function@$$A6AEV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@$$QEAV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1802371C4 (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6AEV-$cloud_store_data@UMultiTaskOthers@MultiT.c)
 *     ??$_MakeTToUnitFunc@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@YA?AV?$function@$$A6AEV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@AEBV?$function@$$A6AXV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z@3@@Z @ 0x180237360 (--$_MakeTToUnitFunc@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wi.c)
 *     ??0?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180239E7C (--0-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,void,std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_Continue(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  char v6; // al
  _QWORD *v7; // rdx
  __int16 v9[8]; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v10[3]; // [rsp+38h] [rbp-B0h] BYREF
  _BYTE v11[64]; // [rsp+50h] [rbp-98h] BYREF
  _QWORD v12[7]; // [rsp+90h] [rbp-58h] BYREF
  _QWORD *v13; // [rsp+C8h] [rbp-20h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 40);
  wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
    (__int64)v9,
    *(_QWORD *)(a1 + 56) + 272LL);
  v3 = std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(
         (__int64)v11,
         a1 + 72);
  Concurrency::details::_MakeTToUnitFunc<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>(
    v12,
    v3);
  v5 = *(_QWORD *)(v3 + 56);
  if ( v5 )
  {
    LOBYTE(v4) = v5 != v3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, v4);
    *(_QWORD *)(v3 + 56) = 0LL;
  }
  v6 = Concurrency::task<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>::_ContinuationTaskHandle<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,void,std::function<void (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>)>,std::integral_constant<bool,0>,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<unsigned char (wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>)>,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>(
         a1,
         (__int64)v12,
         v9);
  Concurrency::details::_Task_impl<unsigned char>::_FinalizeAndRunContinuations(v2, v6);
  if ( v13 )
  {
    v7 = v12;
    LOBYTE(v7) = v13 != v12;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v13 + 32LL))(v13, v7);
    v13 = 0LL;
  }
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v10);
}
