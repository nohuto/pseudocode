/*
 * XREFs of ?GetValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180123920
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801241E0 (-_InitializeValue@CAdvancedEmojiKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::GetValue(
        SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting *this)
{
  if ( !*((_BYTE *)this + 209) )
    SystemSettings::DataModel::CAdvancedEmojiKeyboardSetting::_InitializeValue(this);
  return *((_BYTE *)this + 208);
}
