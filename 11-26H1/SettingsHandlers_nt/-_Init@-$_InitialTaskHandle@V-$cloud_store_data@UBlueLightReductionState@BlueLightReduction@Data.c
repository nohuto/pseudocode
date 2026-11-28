/*
 * XREFs of ?_Init@?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x180060A64
 * Callers:
 *     ?invoke@?$_PPLTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@U?$_InitialTaskHandle@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@U_TaskProcHandle@details@5@@details@Concurrency@@UEBAXXZ @ 0x180061EA0 (-invoke@-$_PPLTaskHandle@V-$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Wi.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x180047738 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ??$_Global_new@V?$_Func_impl_no_alloc@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@std@@AEBV_lambda_afe60091c43ed97ea6525f763b68dadb_@@@std@@YAPEAV?$_Func_impl_no_alloc@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@$$V@0@AEBV_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x180055ED4 (--$_Global_new@V-$_Func_impl_no_alloc@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@V-$cloud_store.c)
 *     ??$_LogWorkItemAndInvokeUserLambda@V?$function@$$A6A?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEBA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V?$function@$$A6A?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@XZ@std@@@Z @ 0x18005603C (--$_LogWorkItemAndInvokeUserLambda@V-$function@$$A6A-AV-$cloud_store_data@USettings@BlueLightRed.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x180060830 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$cloud_store_data@UBlueLightReductionState@BlueLigh.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,_lambda_afe60091c43ed97ea6525f763b68dadb_,Concurrency::details::_TypeSelectorNoAsync>::_Init(
        __int64 a1)
{
  Concurrency::details::_Task_impl_base *v2; // rdi
  __int64 v3; // rdx
  _BYTE *v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rax
  _BYTE v8[56]; // [rsp+20h] [rbp-69h] BYREF
  _BYTE *v9; // [rsp+58h] [rbp-31h]
  _BYTE v10[56]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v11; // [rsp+98h] [rbp+Fh]
  _BYTE v12[64]; // [rsp+A0h] [rbp+17h] BYREF

  v2 = *(Concurrency::details::_Task_impl_base **)(a1 + 8);
  v4 = std::_Global_new<std::_Func_impl_no_alloc<_lambda_afe60091c43ed97ea6525f763b68dadb_,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,>,_lambda_afe60091c43ed97ea6525f763b68dadb_ const &>((struct _lambda_0129554fc0a3e0f717a5f55c516ddcc7_ *)(a1 + 24));
  v9 = v4;
  v11 = 0LL;
  if ( v4 )
  {
    if ( v4 == v8 )
    {
      v11 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v4 + 8LL))(v4, v10);
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        (__int64)v8,
        v5);
    }
    else
    {
      v11 = (__int64)v4;
      v9 = 0LL;
    }
  }
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v8,
    v3);
  v6 = Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,Concurrency::details::_TypeSelectorNoAsync>::_LogWorkItemAndInvokeUserLambda<std::function<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings> (void)>>(
         a1,
         (__int64)v12,
         (__int64)v10);
  return Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_FinalizeAndRunContinuations(
           v2,
           v6);
}
