/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?_InitializeLockScreenInterfaces@CLockScreenBackground@Personalization@SystemSettings@@AEAAJXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?DoGenericAsyncWork@CNotificationDurationSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?GetHistory@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?Invoke@Background_Stickers@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?is_running@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?SetValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?start@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?ThreadProc@BrailleDriverSwitcher@Accessibility@SystemSettings@@CAKPEAX@Z
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z
 *     _SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc_::_1_::dtor$0
 *     _SystemSettings::DataModel::CNotificationDurationSetting::DoGenericAsyncWork_::_1_::dtor$0
 *     _SystemSettings::Personalization::CLockScreenBackground::GetHistory_::_1_::dtor$0
 *     _SystemSettings::Personalization::CLockScreenBackground::GetValue_::_1_::dtor$0
 *     _SystemSettings::Personalization::CLockScreenBackground::SetValue_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(
        _RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
