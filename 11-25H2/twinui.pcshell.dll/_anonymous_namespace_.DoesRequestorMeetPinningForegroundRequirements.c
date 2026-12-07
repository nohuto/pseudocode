/*
 * XREFs of _anonymous_namespace_::DoesRequestorMeetPinningForegroundRequirements
 * Callers:
 *     ?IsPinRequestorAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NPEAXV?$shared_ptr@VPinRequestContext@@@std@@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ??$RequestorForegroundChecked@W4ForegroundCheckResult@PinManagerTelemetry@@@PinManagerTelemetry@@SAX$$QEAW4ForegroundCheckResult@0@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground@ApiPolicyChecker@CallerIdentity@@YAJPEBG@Z
 *     _anonymous_namespace_::DoRequestorAndForegroundPublisherMatch
 *     _anonymous_namespace_::IsWindowFromProcess
 */

// Hidden C++ exception states: #wind=1
char __fastcall anonymous_namespace_::DoesRequestorMeetPinningForegroundRequirements(void *a1, struct IUnknown ***a2)
{
  HWND ForegroundWindow; // rax
  const unsigned __int16 *v5; // rdx
  struct IUnknown *v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rax
  std::_Ref_count_base *v9; // rcx
  std::_Ref_count_base *v11; // rcx
  struct IUnknown ***v12; // [rsp+20h] [rbp-20h] BYREF
  struct IUnknown *v13; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h]

  v12 = a2;
  ForegroundWindow = GetForegroundWindow();
  if ( anonymous_namespace_::IsWindowFromProcess(ForegroundWindow, a1) )
  {
    LODWORD(v12) = 1;
LABEL_13:
    PinManagerTelemetry::RequestorForegroundChecked<enum PinManagerTelemetry::ForegroundCheckResult>((int *)&v12);
    v9 = (std::_Ref_count_base *)a2[1];
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
    return 1;
  }
  v6 = **a2;
  if ( v6 )
  {
    v13 = **a2;
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( *((_WORD *)&v6->lpVtbl + v7) );
    v14 = v7;
  }
  else
  {
    v13 = 0LL;
    v14 = 0LL;
  }
  if ( v14
    && (int)CallerIdentity::ApiPolicyChecker::ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(v13, v5) >= 0 )
  {
    LODWORD(v12) = 2;
    goto LABEL_13;
  }
  v8 = std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v13, a2);
  if ( anonymous_namespace_::DoRequestorAndForegroundPublisherMatch(v8) )
  {
    LODWORD(v12) = 3;
    goto LABEL_13;
  }
  LODWORD(v12) = 0;
  PinManagerTelemetry::RequestorForegroundChecked<enum PinManagerTelemetry::ForegroundCheckResult>((int *)&v12);
  v11 = (std::_Ref_count_base *)a2[1];
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
  return 0;
}
