/*
 * XREFs of ?AutoColorDisabled@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?Invoke@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z
 */

void __fastcall SystemSettings::Personalization::ColorSingleton::AutoColorDisabled(
        SystemSettings::Personalization::ColorSingleton *this)
{
  SystemSettings::Personalization::ColorSingleton *v1; // [rsp+30h] [rbp+8h] BYREF
  SystemSettings::Personalization::ColorSingleton **v2; // [rsp+38h] [rbp+10h] BYREF

  v1 = this;
  LOBYTE(v1) = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              (HKEY)this,
              L"Control Panel\\Desktop",
              L"AutoColorization",
              (bool *)&v1) >= 0 )
  {
    if ( (_BYTE)v1 )
    {
      LODWORD(v1) = 1;
      v2 = &v1;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
        (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_ColorSingleton,
        (unsigned int **)&v2);
    }
  }
}
