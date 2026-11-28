/*
 * XREFs of ?UpdateCachedEnableStateAndNotify@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1800CB4F0
 * Callers:
 *     ?UpdateCachedEnableStateAndNotify@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1800CB4A0 (-UpdateCachedEnableStateAndNotify@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::UpdateCachedEnableStateAndNotify(
        SystemSettings::DataModel::CKeyboardSettingHelper *this,
        char a2)
{
  unsigned int *v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 264) == a2 )
  {
    v3 = 4;
  }
  else
  {
    v3 = 0;
    *((_BYTE *)this + 264) = a2;
  }
  v2 = (unsigned int *)&v3;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (_RTL_CRITICAL_SECTION *)((char *)this + 32),
    &v2);
}
