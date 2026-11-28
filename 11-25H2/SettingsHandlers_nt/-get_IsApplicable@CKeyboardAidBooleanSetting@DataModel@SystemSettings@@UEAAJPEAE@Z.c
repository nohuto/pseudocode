/*
 * XREFs of ?get_IsApplicable@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBA30
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@IEAAXXZ @ 0x1800CA790 (-EnsureInitialized@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::get_IsApplicable(
        SystemSettings::DataModel::CKeyboardAidBooleanSetting *this,
        unsigned __int8 *a2)
{
  *a2 = 0;
  if ( !*((_BYTE *)this + 336) )
    SystemSettings::DataModel::CKeyboardAidBooleanSetting::EnsureInitialized(this);
  *a2 = 1;
  return 0LL;
}
