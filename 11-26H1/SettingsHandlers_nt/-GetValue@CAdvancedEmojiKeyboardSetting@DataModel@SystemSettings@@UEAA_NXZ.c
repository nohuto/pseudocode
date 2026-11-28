/*
 * XREFs of ?GetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800CA680
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800CAF5C (-_InitializeValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::GetValue(
        SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting *this)
{
  if ( !*((_BYTE *)this + 209) )
    SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::_InitializeValue(this);
  return *((_BYTE *)this + 208);
}
