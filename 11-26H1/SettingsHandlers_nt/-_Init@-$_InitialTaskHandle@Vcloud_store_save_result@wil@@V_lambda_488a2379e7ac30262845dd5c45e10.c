/*
 * XREFs of ?_Init@?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1800EED74
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@Vcloud_store_save_result@wil@@U?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ @ 0x1800EFB50 (-invoke@-$_PPLTaskHandle@Vcloud_store_save_result@wil@@U-$_InitialTaskHandle@Vcloud_store_save_r.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x180047738 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@std@@AEBV_lambda_488a2379e7ac30262845dd5c45e1054b_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_save_result@wil@@$$V@0@AEBV_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800E90F8 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@Vcloud_store_s.c)
 *     ??R?$_Func_class@Vcloud_store_save_result@wil@@$$V@std@@QEBA?AVcloud_store_save_result@wil@@XZ @ 0x1800EB388 (--R-$_Func_class@Vcloud_store_save_result@wil@@$$V@std@@QEBA-AVcloud_store_save_result@wil@@XZ.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x1800EEAC0 (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     ?_Perform@?$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA?AV?$function@$$A6A?AVcloud_store_save_result@wil@@XZ@std@@V34@@Z @ 0x1800EF138 (-_Perform@-$_Init_func_transformer@Vcloud_store_save_result@wil@@@Concurrency@@SA-AV-$function@$.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_488a2379e7ac30262845dd5c45e1054b_,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rsi
  __int64 v3; // rdx
  __int128 v4; // [rsp+20h] [rbp-59h] BYREF
  __int128 v5; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v6[56]; // [rsp+40h] [rbp-39h] BYREF
  _QWORD *v7; // [rsp+78h] [rbp-1h]
  _BYTE v8[80]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v9; // [rsp+E0h] [rbp+67h]
  Concurrency::details::_TaskEventLogger *v10; // [rsp+F0h] [rbp+77h]

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v7 = 0LL;
  v7 = std::_Global_new<std::_Func_impl_no_alloc<_lambda_488a2379e7ac30262845dd5c45e1054b_,wil::cloud_store_save_result,>,_lambda_488a2379e7ac30262845dd5c45e1054b_ const &>((struct _lambda_488a2379e7ac30262845dd5c45e1054b_ *)(a1 + 24));
  v9 = Concurrency::_Init_func_transformer<wil::cloud_store_save_result>::_Perform(v8, v6);
  v10 = (Concurrency::details::_TaskEventLogger *)(*(_QWORD *)(a1 + 8) + 352LL);
  Concurrency::details::_TaskEventLogger::_LogWorkItemStarted(v10);
  std::_Func_class<wil::cloud_store_save_result,>::operator()(v9, (__int64)&v4);
  Concurrency::details::_TaskEventLogger::_LogWorkItemCompleted(v10);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    v9,
    v3);
  v5 = v4;
  Concurrency::details::_Task_impl<wil::cloud_store_save_result>::_FinalizeAndRunContinuations(v2, &v5);
}
