/*
 * XREFs of ?SetValue@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180185700
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18004FC54 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground::SetValue(
        SystemSettings::Personalization::TouchKeyboard_Enable_KeyBackground *this,
        unsigned __int8 a2)
{
  __int64 v3; // r8
  int v5; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v6; // [rsp+40h] [rbp+18h] BYREF

  SHRegSetBOOL(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", L"IsKeyBackgroundEnabled", a2);
  byte_1803A9DF0 = a2;
  v6 = (unsigned int *)&v5;
  LOBYTE(word_1803A9E28) = 1;
  v5 = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::Personalization::g_touchKeyboardSingleton,
    &v6,
    v3);
  return 0LL;
}
