/*
 * XREFs of ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z @ 0x18010F428
 * Callers:
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180193DA0 (-Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180195B20 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001360C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180013EAC (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x18010F8DC (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x18010F994 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?IsAppxTheme@ThemeAppModelWrapper@@SAJV?$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z @ 0x18027009C (-IsAppxTheme@ThemeAppModelWrapper@@SAJV-$ComPtr@UITheme@@@WRL@Microsoft@@AEA_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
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
  void (__fastcall *v10)(struct ITheme *, struct SystemSettings::Personalization::TelemetryDetails *); // rsi
  OLECHAR *v11; // rdi
  SystemSettings::Personalization::ThemeHelper *v12; // rcx
  SystemSettings::Personalization::ThemeHelper *v13; // rcx
  int IsAppxTheme; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct ITheme *v17; // [rsp+40h] [rbp+20h] BYREF
  struct ITheme *v18; // [rsp+58h] [rbp+38h] BYREF

  v17 = 0LL;
  v5 = qword_1803A7D30;
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, struct ITheme **))(*(_QWORD *)qword_1803A7D30 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v7 = v6(v5, a2, &v17);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = v17;
    v10 = *(void (__fastcall **)(struct ITheme *, struct SystemSettings::Personalization::TelemetryDetails *))(*(_QWORD *)v17 + 24LL);
    v11 = *(OLECHAR **)a3;
    if ( *(_QWORD *)a3 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v18);
      SysFreeString(v11);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v18);
    }
    *(_QWORD *)a3 = 0LL;
    v10(v9, a3);
    SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v12, v17, (int *)a3 + 2);
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v13, v17, (unsigned int *)a3 + 3, (bool *)a3 + 16);
    *((_BYTE *)a3 + 17) = 0;
    v18 = v17;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v18);
    IsAppxTheme = ThemeAppModelWrapper::IsAppxTheme(&v18, (char *)a3 + 17);
    if ( IsAppxTheme < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)IsAppxTheme);
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x362,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v8;
}
