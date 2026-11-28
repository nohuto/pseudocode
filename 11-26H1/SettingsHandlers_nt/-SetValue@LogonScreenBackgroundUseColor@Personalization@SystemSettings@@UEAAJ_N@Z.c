/*
 * XREFs of ?SetValue@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x18013F6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??$LogonBackgroundImageIsDisabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z @ 0x18013C020 (--$LogonBackgroundImageIsDisabled@_N@PersonalizeSettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     CoCreateInstanceAsSystem @ 0x180222580 (CoCreateInstanceAsSystem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::LogonScreenBackgroundUseColor::SetValue(
        SystemSettings::Personalization::LogonScreenBackgroundUseColor *this,
        char a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // edi
  __int64 v6; // r8
  unsigned __int8 v7; // bl
  unsigned int *v9; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v5 = CoCreateInstanceAsSystem(v4, v3, &v11);
  if ( v5 >= 0 )
  {
    v7 = a2 ^ 1;
    v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *, _QWORD, int))(*(_QWORD *)v11 + 48LL))(
           v11,
           L"LockScreen",
           L"HideLogonBackgroundImage",
           v7,
           1);
    LOBYTE(v10) = v7;
    PersonalizeSettingsTelemetry::LogonBackgroundImageIsDisabled<bool>((char *)&v10);
  }
  v10 = 2;
  v9 = (unsigned int *)&v10;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
    (__int64)&SystemSettings::Personalization::g_LockScreenSingleton,
    &v9,
    v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v5;
}
