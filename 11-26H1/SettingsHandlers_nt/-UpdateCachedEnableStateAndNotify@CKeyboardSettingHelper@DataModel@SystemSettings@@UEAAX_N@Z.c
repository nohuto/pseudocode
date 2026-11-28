/*
 * XREFs of ?UpdateCachedEnableStateAndNotify@CKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z @ 0x180075560
 * Callers:
 *     ?UpdateCachedEnableStateAndNotify@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N@Z @ 0x180075510 (-UpdateCachedEnableStateAndNotify@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@UEAAX_N.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSettingHelper::UpdateCachedEnableStateAndNotify(
        SystemSettings::DataModel::CKeyboardSettingHelper *this,
        char a2,
        __int64 a3)
{
  unsigned int *v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 264) == a2 )
  {
    v4 = 4;
  }
  else
  {
    *((_BYTE *)this + 264) = a2;
    v4 = 0;
  }
  v3 = (unsigned int *)&v4;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)this + 32,
    &v3,
    a3);
}
