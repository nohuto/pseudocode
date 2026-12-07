/*
 * XREFs of ??1wnf_subscription_state_base@details@wil@@UEAA@XZ
 * Callers:
 *     _wil::details::wnf_subscription_state_enum_Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState_::wnf_subscription_state_enum_Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState__::_1_::dtor$0
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 */

void __fastcall wil::details::wnf_subscription_state_base::~wnf_subscription_state_base(WNF_USER_SUBSCRIPTION **this)
{
  *this = (WNF_USER_SUBSCRIPTION *)&wil::details::wnf_subscription_state_base::`vftable';
  wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>(this + 1);
}
