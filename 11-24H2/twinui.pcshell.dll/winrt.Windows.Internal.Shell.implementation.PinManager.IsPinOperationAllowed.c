/*
 * XREFs of ?IsPinOperationAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NV?$shared_ptr@VPinOperationContext@@@std@@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 * Callers:
 *     ?IsPinAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBUhstring@6@@Z
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??$OperationAllowedChecked@AEA_NW4OperationAllowedCheckResult@PinManagerTelemetry@@@PinManagerTelemetry@@SAXAEA_N$$QEAW4OperationAllowedCheckResult@0@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?IsPinOperationBlocked@PinHistory@@QEBA_NV?$shared_ptr@VPinOperationContext@@@std@@@Z
 *     ?Release@?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@AEAAKXZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 */

char __fastcall winrt::Windows::Internal::Shell::implementation::PinManager::IsPinOperationAllowed(
        __int64 a1,
        _QWORD *a2,
        char a3,
        volatile signed __int32 **a4)
{
  _QWORD *v6; // rax
  RTL_SRWLOCK *v7; // r9
  volatile signed __int32 *v8; // rdi
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v11; // rcx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h] BYREF
  char v14[8]; // [rsp+38h] [rbp-30h] BYREF

  v14[0] = a3;
  v6 = std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v13, a2);
  if ( PinHistory::IsPinOperationBlocked(v7 + 16, (_QWORD **)v6) )
  {
    v8 = *tip2::tip_test<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>>::ensure_data(a4);
    pv = (LPVOID)v8;
    if ( v8 )
    {
      _InterlockedIncrement(v8 + 334);
    }
    tip2::details::shared_data<0,0,1>::begin_update((__int64)(v8 + 2));
    *((_DWORD *)v8 + 329) = 3;
    tip2::details::shared_data<0,0,0>::end_update((__int64)(v8 + 2));
    wil::com_ptr_t<tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&pv);
    if ( pv )
    {
      tip2::details::merged_data<PinManagerTipTests::_tip_PinManagerPinTest,PinManagerTipTests::_tip_PinManagerPinTest>::Release((volatile signed __int32 *)pv);
    }
    LODWORD(pv) = 1;
    PinManagerTelemetry::OperationAllowedChecked<bool &,enum PinManagerTelemetry::OperationAllowedCheckResult>(
      v14,
      (int *)&pv);
    v9 = (std::_Ref_count_base *)a2[1];
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
    return 0;
  }
  else
  {
    LODWORD(pv) = 0;
    PinManagerTelemetry::OperationAllowedChecked<bool &,enum PinManagerTelemetry::OperationAllowedCheckResult>(
      v14,
      (int *)&pv);
    v11 = (std::_Ref_count_base *)a2[1];
    if ( v11 )
    {
      std::_Ref_count_base::_Decref(v11);
    }
    return 1;
  }
}
