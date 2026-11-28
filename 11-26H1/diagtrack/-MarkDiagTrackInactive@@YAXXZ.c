/*
 * XREFs of ?MarkDiagTrackInactive@@YAXXZ @ 0x1802309C8
 * Callers:
 *     DllMain @ 0x18017EEB8 (DllMain.c)
 *     _StandaloneMain_::_2_::_lambda_1_::operator() @ 0x18022F75C (_StandaloneMain_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800C5EA0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 */

void MarkDiagTrackInactive(void)
{
  if ( g_diagTrackActiveEvent )
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      &g_diagTrackActiveEvent,
      0LL);
}
