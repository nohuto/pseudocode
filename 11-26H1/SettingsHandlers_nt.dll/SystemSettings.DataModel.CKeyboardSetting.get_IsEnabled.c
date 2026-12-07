/*
 * XREFs of ?get_IsEnabled@CKeyboardSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::get_IsEnabled(
        SystemSettings::DataModel::CKeyboardSetting *this,
        bool *a2)
{
  if ( !*((_BYTE *)this + 242) )
  {
    SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(this);
  }
  *a2 = *((_BYTE *)this + 240) == 0;
  return 0LL;
}
