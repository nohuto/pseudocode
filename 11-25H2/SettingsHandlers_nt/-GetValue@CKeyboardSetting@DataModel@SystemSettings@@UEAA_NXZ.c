/*
 * XREFs of ?GetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180123990
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801242B8 (-_InitializeValue@CKeyboardSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CKeyboardSetting::GetValue(
        SystemSettings::DataModel::CKeyboardSetting *this)
{
  if ( !*((_BYTE *)this + 242) )
    SystemSettings::DataModel::CKeyboardSetting::_InitializeValue(this);
  return *((_BYTE *)this + 241);
}
