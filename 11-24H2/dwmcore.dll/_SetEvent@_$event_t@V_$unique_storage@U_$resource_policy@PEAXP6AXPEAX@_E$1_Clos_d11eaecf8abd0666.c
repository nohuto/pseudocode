/*
 * XREFs of ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBAXXZ
 * Callers:
 *     ??1CComputeScribbleScheduler@@QEAA@XZ
 *     ?OnShutdown@CComposition@@QEAAXXZ
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 *     ?RequestCursorUpdate@CGlobalMit@@UEAAXXZ
 *     ?ResetMmcss@CGlobalMit@@UEAAJXZ
 *     ?Run@CKstBase@@AEAAKXZ
 *     ?SetupWakeupFence@CComputeScribbleScheduler@@AEAAJAEBUScribbleFrame@1@@Z
 *     ?Stop@CKstBase@@QEAAXXZ
 *     ?TriggerMmcss@CKst@@QEAAJXZ
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

BOOL __fastcall _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBAXXZ(
        HANDLE *a1)
{
  BOOL result; // eax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = SetEvent(*a1);
  if ( !result )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9D3,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
      v2);
  }
  return result;
}
