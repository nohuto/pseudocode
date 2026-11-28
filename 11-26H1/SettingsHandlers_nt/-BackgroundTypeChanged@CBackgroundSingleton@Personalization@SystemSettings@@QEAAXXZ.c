/*
 * XREFs of ?BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x18019AB4C
 * Callers:
 *     _lambda_c20e158b26d3c3a551794308215b36f2_::operator() @ 0x18011B2A0 (_lambda_c20e158b26d3c3a551794308215b36f2_--operator().c)
 *     ?Invoke@EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180120E10 (-Invoke@EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     wistd::__function::__func__lambda_00c33e4996f8212106a2f4a1fd41d516__void___cdecl(void)_::operator() @ 0x18019A9E0 (wistd--__function--__func__lambda_00c33e4996f8212106a2f4a1fd41d516__void___cdecl(void)_--operato.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x18019C5C8 (-MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::BackgroundTypeChanged(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  int v3; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v4; // [rsp+40h] [rbp+18h] BYREF

  SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated(this);
  v3 = 0;
  v4 = (unsigned int *)&v3;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    v1,
    &v4,
    v2);
}
