/*
 * XREFs of ?SetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1E@Z @ 0x1801A1490
 * Callers:
 *     ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801A21EC (-set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801A2250 (-set_IsColorPrevalence@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_IsColorPrevalenceTitleBar@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801A2270 (-set_IsColorPrevalenceTitleBar@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801A24C0 (-set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::SetRegBoolean(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        char a4)
{
  LSTATUS v4; // eax
  __int64 v5; // r8
  unsigned __int32 v6; // ebx
  HKEY *v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HKEY v10; // [rsp+50h] [rbp+8h] BYREF
  BOOL v11; // [rsp+68h] [rbp+20h] BYREF

  v10 = a1;
  v11 = a4 != 0;
  v4 = SHSetValueW(HKEY_CURRENT_USER, a2, a3, 4u, &v11, 4u);
  v6 = v4;
  if ( v4 >= 0 )
  {
    LODWORD(v10) = 0;
    v8 = &v10;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)&SystemSettings::Personalization::g_ColorSingleton,
      (unsigned int **)&v8,
      v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
}
