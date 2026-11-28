/*
 * XREFs of ?set_ShouldShowColorModes@ColorSingleton@Personalization@SystemSettings@@SAXEE@Z @ 0x1801FC300
 * Callers:
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18018A820 (-SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

void __fastcall SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(char a1, char a2)
{
  int v2; // r8d
  int v3; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = SystemSettings::Personalization::ColorSingleton::s_showColorModes;
  v3 = 0;
  SystemSettings::Personalization::ColorSingleton::s_showColorModes = a1 != 0;
  if ( a2 )
  {
    LOBYTE(v3) = a1 != 0;
    if ( v2 != v3 )
    {
      v4 = 3;
      v5 = (unsigned int *)&v4;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_ColorSingleton,
        &v5);
    }
  }
}
