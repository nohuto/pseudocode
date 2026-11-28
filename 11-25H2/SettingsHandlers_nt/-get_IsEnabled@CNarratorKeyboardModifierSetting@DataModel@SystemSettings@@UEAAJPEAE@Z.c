/*
 * XREFs of ?get_IsEnabled@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DDD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorKeyboardModifierSetting::get_IsEnabled(
        SystemSettings::DataModel::CNarratorKeyboardModifierSetting *this,
        unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 288);
  return 0LL;
}
