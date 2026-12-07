/*
 * XREFs of ?get_IsEnabled@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::get_IsEnabled(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        unsigned __int8 *a2)
{
  SystemSettings::Personalization::ColorSingleton *v3; // rcx
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF

  if ( SystemSettings::DataModel::CLockScreenBackgroundPicker::_IsChangingLockImageRestrictedByPolicies(
         this,
         (const CHAR *)a2) )
  {
    *a2 = 0;
  }
  else
  {
    *a2 = 1;
    v5 = 0;
    SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v3, &v5);
    *a2 = v5;
  }
  return 0LL;
}
