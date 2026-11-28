/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_4_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_4_::_lambda_2___ @ 0x1801F5B28
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$1 @ 0x1803709A2 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$1.c)
 * Callees:
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 */

BOOL __fastcall wil::details::lambda_call__Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_4_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_4_::_lambda_2___(
        _BYTE *a1)
{
  BOOL result; // eax

  if ( a1[8] )
  {
    a1[8] = 0;
    return _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(*(_QWORD *)a1 + 824LL));
  }
  return result;
}
