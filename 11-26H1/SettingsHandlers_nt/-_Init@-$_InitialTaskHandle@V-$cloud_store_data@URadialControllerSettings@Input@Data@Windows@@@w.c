/*
 * XREFs of ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180215D68
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ @ 0x180216320 (-invoke@-$_PPLTaskHandle@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x180047738 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@Z @ 0x18005603C (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6A-AV-$cloud_store_data@USettings@BlueLightRed.c)
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@$$V@std@@AEBV_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@$$V@0@AEBV_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@@Z @ 0x18020B5E4 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@V-$cloud_store.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180215BC8 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@D.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_1c1e762971aec1b5368d5fda6d3537c1_,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rdi
  __int64 v3; // rdx
  _BYTE *v4; // r8
  __int64 v5; // rdx
  Windows::Data::Input::RadialControllerSettings *v6; // rax
  _BYTE v7[56]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE *v8; // [rsp+58h] [rbp-A8h]
  _BYTE v9[56]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v10; // [rsp+98h] [rbp-68h]
  _BYTE v11[160]; // [rsp+A0h] [rbp-60h] BYREF

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v4 = std::_Global_new<std::_Func_impl_no_alloc<_lambda_1c1e762971aec1b5368d5fda6d3537c1_,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,>,_lambda_1c1e762971aec1b5368d5fda6d3537c1_ const &>((struct _lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *)(a1 + 24));
  v8 = v4;
  v10 = 0LL;
  if ( v4 )
  {
    if ( v4 == v7 )
    {
      v10 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v4 + 8LL))(v4, v9);
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        (__int64)v7,
        v5);
    }
    else
    {
      v10 = (__int64)v4;
      v8 = 0LL;
    }
  }
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v7,
    v3);
  v6 = (Windows::Data::Input::RadialControllerSettings *)Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings> (void)>>(
                                                           a1,
                                                           (__int64)v11,
                                                           (__int64)v9);
  Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_FinalizeAndRunContinuations(
    v2,
    v6);
}
