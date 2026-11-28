/*
 * XREFs of ??$_MakeTToUnitFunc@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@YA?AV?$function@$$A6AEV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@AEBV?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@3@@Z @ 0x180056204
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x18005F6FC (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduc.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x180047738 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x180058778 (--0-$function@$$A6AXV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@s.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@1@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@Z@QEAA@XZ @ 0x18005ACA4 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Concurrency::details::_MakeTToUnitFunc<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>(
        __int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  _QWORD v5[4]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v6[64]; // [rsp+40h] [rbp-58h] BYREF

  v5[2] = a1;
  std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(v6);
  *(_QWORD *)(a1 + 56) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits>(0x48uLL);
  *v2 = &std::_Func_impl_no_alloc<_lambda_520558a11fd68ec2ef31fcf073107cff_,unsigned char,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::`vftable';
  std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(v2 + 1);
  v5[0] = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_d368c3a8c8f957d4202133a95485b28f_,unsigned char,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>,_lambda_d368c3a8c8f957d4202133a95485b28f_ const &>'::`2'::_Guard_type::~_Guard_type(v5);
  *(_QWORD *)(a1 + 56) = v2;
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v6,
    v3);
  return a1;
}
