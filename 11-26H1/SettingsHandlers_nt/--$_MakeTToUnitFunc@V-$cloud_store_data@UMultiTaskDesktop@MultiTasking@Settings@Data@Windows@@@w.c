/*
 * XREFs of ??$_MakeTToUnitFunc@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@YA?AV?$function@$$A6AEV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@AEBV?$function@$$A6AXV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z@3@@Z @ 0x1801E9F50
 * Callers:
 *     ?_Continue@?$_ContinuationTaskHandle@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@XV?$function@$$A6AXV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z@std@@U?$integral_constant@_N$0A@@4@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Concurrency@@QEBAXU?$integral_constant@_N$0A@@std@@U_TypeSelectorNoAsync@details@3@@Z @ 0x1801EC704 (-_Continue@-$_ContinuationTaskHandle@V-$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18001ED28 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x180047738 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x180058778 (--0-$function@$$A6AXV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@s.c)
 *     ??1_Guard_type@?1???$_Global_new@V?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@std@@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28f_@@EV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@1@AEBV_lambda_d368c3a8c8f957d4202133a95485b28f_@@@Z@QEAA@XZ @ 0x18005ACA4 (--1_Guard_type@-1---$_Global_new@V-$_Func_impl_no_alloc@V_lambda_d368c3a8c8f957d4202133a95485b28.c)
 */

_QWORD *__fastcall Concurrency::details::_MakeTToUnitFunc<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  void *v6[4]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v7[64]; // [rsp+40h] [rbp-58h] BYREF

  v6[2] = a1;
  std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(
    (__int64)v7,
    a2);
  a1[7] = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits>(0x48uLL);
  *v3 = &std::_Func_impl_no_alloc<_lambda_d368c3a8c8f957d4202133a95485b28f_,unsigned char,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>::`vftable';
  std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(
    (__int64)(v3 + 1),
    (__int64)v7);
  v6[0] = 0LL;
  `std::_Global_new<std::_Func_impl_no_alloc<_lambda_d368c3a8c8f957d4202133a95485b28f_,unsigned char,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>,_lambda_d368c3a8c8f957d4202133a95485b28f_ const &>'::`2'::_Guard_type::~_Guard_type(v6);
  a1[7] = v3;
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v7,
    v4);
  return a1;
}
