/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_7cbdedfb44f57d0b0260c43b6dda9a65_@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@W4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@@?$wnf_subscription_state@W4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@@details@wil@@QEAAXPEBW4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@K@Z
 */

__int64 __fastcall _lambda_7cbdedfb44f57d0b0260c43b6dda9a65_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        __int64 CallbackContext,
        const void *Buffer,
        ULONG Length)
{
  if ( ChangeStamp )
  {
    wil::details::wnf_subscription_state<enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState>::InternalCallback<enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState>(
      CallbackContext,
      (__int64)Buffer,
      Length);
  }
  return 0LL;
}
