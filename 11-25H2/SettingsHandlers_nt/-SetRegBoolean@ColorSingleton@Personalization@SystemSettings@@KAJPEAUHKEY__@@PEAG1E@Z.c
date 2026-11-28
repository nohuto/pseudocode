/*
 * XREFs of ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z @ 0x1801FB260
 * Callers:
 *     ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801FC098 (-set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801FC0F0 (-set_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_IsColorPrevalenceTitleBar@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801FC110 (-set_IsColorPrevalenceTitleBar@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801FC354 (-set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 * Callees:
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        char a4)
{
  LSTATUS v4; // eax
  unsigned __int32 v5; // ebx
  HKEY *v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY v9; // [rsp+50h] [rbp+8h] BYREF
  BOOL v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = a1;
  v10 = a4 != 0;
  v4 = SHSetValueW(HKEY_CURRENT_USER, a2, a3, 4u, &v10, 4u);
  v5 = v4;
  if ( v4 >= 0 )
  {
    LODWORD(v9) = 0;
    v7 = &v9;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (_RTL_CRITICAL_SECTION *)&SystemSettings::Personalization::g_ColorSingleton,
      (unsigned int **)&v7);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x133,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
