/*
 * XREFs of ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x1801698D4
 * Callers:
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801EEE60 (-Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801F07F0 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x1800365B0 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18005A348 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_con.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x180169B00 (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x1802C2FBC (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2,
        struct SystemSettings::Personalization::TelemetryDetails *a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, struct ITheme **); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  struct ITheme *v9; // rbx
  void (__fastcall *v10)(struct ITheme *, struct SystemSettings::Personalization::TelemetryDetails *); // rdi
  SystemSettings::Personalization::ThemeHelper *v11; // rcx
  SystemSettings::Personalization::ThemeHelper *v12; // rcx
  int IsAppxTheme; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct ITheme *v16; // [rsp+40h] [rbp+20h] BYREF
  struct ITheme *v17; // [rsp+58h] [rbp+38h] BYREF

  v16 = 0LL;
  v5 = *((_QWORD *)SystemSettings::Personalization::g_themeHelperSingleton + 34);
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, struct ITheme **))(*(_QWORD *)v5 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v7 = v6(v5, a2, &v16);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = v16;
    v10 = *(void (__fastcall **)(struct ITheme *, struct SystemSettings::Personalization::TelemetryDetails *))(*(_QWORD *)v16 + 24LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (OLECHAR **)a3,
      0LL);
    v10(v9, a3);
    SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v11, v16, (int *)a3 + 2);
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v12, v16, (unsigned int *)a3 + 3, (bool *)a3 + 16);
    *((_BYTE *)a3 + 17) = 0;
    v17 = v16;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
    IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v17, (char *)a3 + 17);
    if ( IsAppxTheme < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        883LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)IsAppxTheme);
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x369,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v8;
}
