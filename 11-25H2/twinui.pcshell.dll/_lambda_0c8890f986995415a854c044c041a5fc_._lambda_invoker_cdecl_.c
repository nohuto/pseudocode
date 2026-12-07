/*
 * XREFs of _lambda_0c8890f986995415a854c044c041a5fc_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??$check_bool@H@winrt@@YAHHAEBUslim_source_location@impl@0@@Z
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 */

__int64 __fastcall lambda_0c8890f986995415a854c044c041a5fc_::_lambda_invoker_cdecl_(LPVOID lpThreadParameter)
{
  BOOL v2; // eax
  int v4; // [rsp+30h] [rbp-28h] BYREF
  __int128 v5; // [rsp+38h] [rbp-20h]

  v4 = 0;
  v5 = 0LL;
  v2 = EnableMouseInPointerForThread();
  winrt::check_bool<int>(v2, (winrt *)&v4);
  *((_DWORD *)lpThreadParameter + 42) = 2;
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    (wil::details **)lpThreadParameter + 9,
    1,
    0LL);
  return 0LL;
}
