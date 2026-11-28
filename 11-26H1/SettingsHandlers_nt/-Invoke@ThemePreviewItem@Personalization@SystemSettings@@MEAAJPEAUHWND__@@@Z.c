/*
 * XREFs of ?Invoke@ThemePreviewItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180193AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ThemesBackgroundInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x180194980 (-ThemesBackgroundInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesColorInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x1801949D0 (-ThemesColorInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesMouseCursorInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x180194A20 (-ThemesMouseCursorInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesSoundsInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x180194A70 (-ThemesSoundsInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::Invoke(
        SystemSettings::Personalization::ThemePreviewItem *this,
        HWND a2)
{
  int v2; // eax
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  const wchar_t *v7; // rdi
  HRESULT v8; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  IUnknown *pUnk; // [rsp+40h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+20h] BYREF

  v2 = *((_DWORD *)this + 54);
  if ( v2 != 2 )
  {
    if ( v2 == 1 )
    {
      v7 = L"page=SettingsPageColors&internal=true";
      ThemeSettingsTelemetry::ThemesColorInvoked();
    }
    else if ( v2 )
    {
      if ( v2 != 3 )
        return 0LL;
      v7 = L"page=SettingsPageEaseOfAccessMousePointer&internal=true";
      ThemeSettingsTelemetry::ThemesMouseCursorInvoked();
    }
    else
    {
      v7 = L"page=SettingsPageBackground&internal=true";
      ThemeSettingsTelemetry::ThemesBackgroundInvoked();
    }
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v8 = CoCreateInstance(
           &CLSID_ApplicationActivationManager,
           0LL,
           1u,
           &GUID_2e941141_7f97_4756_ba1d_9decde894a3d,
           &ppv);
    v4 = v8;
    if ( v8 >= 0 )
    {
      LODWORD(pUnk) = 0;
      v8 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, const wchar_t *, _QWORD, IUnknown **))(*(_QWORD *)ppv + 24LL))(
             ppv,
             L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
             v7,
             0LL,
             &pUnk);
      v4 = v8;
      if ( v8 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return 0LL;
      }
      v9 = 510LL;
    }
    else
    {
      v9 = 507LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v4;
  }
  ThemeSettingsTelemetry::ThemesSoundsInvoked();
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  Instance = CoCreateInstance(
               &CLSID_OpenControlPanel,
               0LL,
               0x800004u,
               &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
               (LPVOID *)&pUnk);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 480LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    return v4;
  }
  Instance = CoAllowSetForegroundWindow(pUnk, 0LL);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 481LL;
    goto LABEL_8;
  }
  Instance = ((__int64 (__fastcall *)(IUnknown *, const wchar_t *, const wchar_t *, _QWORD))pUnk->__vftable[1].QueryInterface)(
               pUnk,
               L"Microsoft.Sound",
               L"2",
               0LL);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v5 = 482LL;
    goto LABEL_8;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  return 0LL;
}
