/*
 * XREFs of ?BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801F505C
 * Callers:
 *     _lambda_be78f9064c4d72fb5d5e93aa094153d7_::operator() @ 0x180172D8C (_lambda_be78f9064c4d72fb5d5e93aa094153d7_--operator().c)
 *     ?Invoke@EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180178280 (-Invoke@EnableDesktopSpotlightLinkSetting@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     wistd::__function::__func__lambda_00c33e4996f8212106a2f4a1fd41d516__void___cdecl(void)_::operator() @ 0x1801F4D80 (wistd--__function--__func__lambda_00c33e4996f8212106a2f4a1fd41d516__void___cdecl(void)_--operato.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801F66BC (-MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::BackgroundTypeChanged(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  _RTL_CRITICAL_SECTION *v1; // rcx
  int v2; // [rsp+38h] [rbp+10h] BYREF
  unsigned int *v3; // [rsp+40h] [rbp+18h] BYREF

  SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated(this);
  v2 = 0;
  v3 = (unsigned int *)&v2;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    v1,
    &v3);
}
