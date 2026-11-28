/*
 * XREFs of ?set_ShouldShowColorModes@ColorSingleton@Personalization@SystemSettings@@SAXEE@Z @ 0x1801A246C
 * Callers:
 *     ??1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ @ 0x18012EDAC (--1ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801336B0 (-SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

void __fastcall SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(char a1, char a2)
{
  __int64 v2; // r8
  int v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v4; // [rsp+40h] [rbp+18h] BYREF

  v2 = SystemSettings::Personalization::ColorSingleton::s_showColorModes;
  SystemSettings::Personalization::ColorSingleton::s_showColorModes = a1 != 0;
  if ( a2 )
  {
    if ( (_DWORD)v2 != (a1 != 0) )
    {
      v3 = 3;
      v4 = (unsigned int *)&v3;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (__int64)&SystemSettings::Personalization::g_ColorSingleton,
        &v4,
        v2);
    }
  }
}
