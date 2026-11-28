/*
 * XREFs of ?GetAccentColor@Personalization@SystemSettings@@YAKXZ @ 0x180201414
 * Callers:
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x180206ED4 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180036BC0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180200A8C (--$ActivateInstance@V-$ComPtr@UIUISettings3@ViewManagement@UI@Windows@@@WRL@Microsoft@@@Foundati.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1802022F0 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::GetAccentColor(SystemSettings::Personalization *this)
{
  int v1; // eax
  bool IsAppLightTheme; // al
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h]
  SystemSettings::Personalization *retaddr; // [rsp+68h] [rbp+8h]

  v6 = 0;
  v7 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.UI.ViewManagement.UISettings",
    0x25u,
    0x24u);
  v1 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IUISettings3>>(v9, &v7);
  if ( v1 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      623LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v1,
      v6);
  IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(retaddr);
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v7 + 48LL))(v7, IsAppLightTheme ? 3 : 8, &v6);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      627LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v3,
      v6);
  v4 = BYTE1(v6) | (HIBYTE(v6) << 16) | (BYTE2(v6) << 8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return v4;
}
