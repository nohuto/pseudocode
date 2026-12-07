/*
 * XREFs of ?GetRegForm@SSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@QEBAPEBGXZ
 * Callers:
 *     ?GetSharedCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG_N@Z
 *     ?HandleSharedVoiceNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXXZ
 *     ?NotifySharedVoiceChanged@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?SetValue@CMagnifierVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 *     SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice::GetRegForm(
        SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *this)
{
  const unsigned __int16 *result; // rax

  if ( *((_BYTE *)this + 72) )
  {
    return *(const unsigned __int16 **)this;
  }
  result = (const unsigned __int16 *)*((_QWORD *)this + 3);
  if ( result )
  {
    if ( *result )
    {
      return *(const unsigned __int16 **)this;
    }
  }
  return result;
}
