/*
 * XREFs of ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1803C2EA8
 * Callers:
 *     ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C1030 (-RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAG.c)
 * Callees:
 *     SHActivateContext @ 0x180011684 (SHActivateContext.c)
 *     SHDeactivateContext @ 0x1800116F4 (SHDeactivateContext.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18014370C (-Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z @ 0x1801439AC (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z.c)
 *     ?HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z @ 0x180184F6C (-HRLoadString@@YAJPEAUHINSTANCE__@@IPEAGH@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801A2A68 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020DB80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NXZ @ 0x18020F5F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NXZ.c)
 *     ??$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z @ 0x180222FA8 (--$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18022B110 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x18037FFD8 (-EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAU.c)
 *     ?GetCopyEngineBackgroundColor@@YAKXZ @ 0x1803BD39C (-GetCopyEngineBackgroundColor@@YAKXZ.c)
 *     ?SendThemeChangedMessage@COperationStatusService@@CAXPEAUHWND__@@@Z @ 0x1803C15B4 (-SendThemeChangedMessage@COperationStatusService@@CAXPEAUHWND__@@@Z.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x1803C2E70 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 *     ?_RegisterWindowClass@COperationStatusService@@AEAAXXZ @ 0x1803C72B4 (-_RegisterWindowClass@COperationStatusService@@AEAAXXZ.c)
 *     ?_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ @ 0x1803C925C (-_UpdateTitleBarTheme@COperationStatusService@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56369454@@@details@wil@@QEAA_NXZ @ 0x1803C92FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56369454@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COperationStatusService::_EnsureStatusView(COperationStatusService *this)
{
  int v2; // esi
  COperationStatusService *v3; // rcx
  HINSTANCE v4; // rcx
  HWND v5; // rbx
  HRESULT v7; // eax
  __int64 v8; // rcx
  unsigned __int8 v9; // al
  HWND v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  struct DirectUI::Element *v13; // r9
  struct DirectUI::Element *v14; // r14
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  __int64 v17; // rax
  HWND v18; // rax
  DirectUI::Element *v19; // rbx
  unsigned __int16 v20; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  HWND v24; // rbx
  HWND v25; // rax
  COLORREF CopyEngineBackgroundColor; // r14d
  HBRUSH SolidBrush; // rbx
  HWND HWND; // rax
  void *v29; // rax
  HWND v30; // rax
  unsigned int *v31; // [rsp+28h] [rbp-E0h]
  __int64 v32; // [rsp+78h] [rbp-90h] BYREF
  struct DirectUI::Element **v33; // [rsp+80h] [rbp-88h]
  __int64 v34; // [rsp+88h] [rbp-80h]
  struct DirectUI::Element *v35; // [rsp+90h] [rbp-78h] BYREF
  ULONG_PTR ulCookie[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 v37[264]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v2 = 0;
  if ( DirectUI::NativeHWNDHost::GetHWND(this) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60738547>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60738547>::GetImpl'::`2'::impl) )
    {
      CopyEngineBackgroundColor = GetCopyEngineBackgroundColor();
      SolidBrush = CreateSolidBrush(CopyEngineBackgroundColor);
      HWND = DirectUI::NativeHWNDHost::GetHWND(this);
      v29 = (void *)SetClassLongPtrW(HWND, -10, (LONG_PTR)SolidBrush);
      if ( v29 )
        DeleteObject(v29);
      v32 = 35LL;
      v33 = &v35;
      LODWORD(v35) = CopyEngineBackgroundColor | 0xFF000000;
      v34 = 4LL;
      v30 = DirectUI::NativeHWNDHost::GetHWND(this);
      SetWindowCompositionAttribute(v30, &v32);
    }
    return (unsigned int)v2;
  }
  v2 = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_resmgrOperationStatusMgrDUI>::_EnsureInitializedDUI((unsigned int *)this + 30);
  if ( v2 >= 0 )
  {
    v2 = *((_DWORD *)this + 33);
    if ( v2 >= 0 )
    {
      ulCookie[0] = 0LL;
      SHActivateContext(ulCookie);
      COperationStatusService::_RegisterWindowClass(v3);
      v2 = HRLoadString(v4, 0x8183u, v37);
      if ( v2 < 0 )
        goto LABEL_26;
      v2 = DirectUI::NativeHWNDHost::Initialize(
             this,
             L"OperationStatusWindow",
             v37,
             0LL,
             0LL,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             0,
             13500416,
             g_hinst,
             3u);
      if ( v2 < 0 )
        goto LABEL_26;
      v5 = DirectUI::NativeHWNDHost::GetHWND(this);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60738547>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60738547>::GetImpl'::`2'::impl) )
      {
        v32 = 35LL;
        LODWORD(v35) = GetCopyEngineBackgroundColor() | 0xFF000000;
        v34 = 4LL;
        v33 = &v35;
        SetWindowCompositionAttribute(v5, &v32);
      }
      if ( !v5 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x306C,
          (int)"shell\\shell32\\operationstatusmgr.cpp",
          (const char *)0x80004005LL);
        return 2147500037LL;
      }
      qword_18075BC68 = (__int64)v5;
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (COperationStatusService *)((char *)this + 424),
        v5);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
      {
        SetDarkModeForWindows::AllowDarkModeForWindow((COperationStatusService *)((char *)this + 392), v5, 1, 3u);
        v7 = SetWindowTheme(v5, L"Explorer", 0LL);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3074,
            (int)"shell\\shell32\\operationstatusmgr.cpp",
            (const char *)(unsigned int)v7);
        COperationStatusService::_UpdateTitleBarTheme(this);
        v9 = ShouldAppsUseDarkMode(v8);
        FlushThemeHandles((v9 ^ 1LL) - 4);
        COperationStatusService::SendThemeChangedMessage(v5);
      }
      v35 = 0LL;
      v10 = DirectUI::NativeHWNDHost::GetHWND(this);
      v2 = OperationTileHost::Create(v10, v11, v12, v13, v31, &v35);
      if ( v2 < 0 )
        goto LABEL_26;
      v14 = v35;
      v2 = DirectUI::Element::AddListener(v35, (COperationStatusService *)((char *)this + 80));
      if ( v2 >= 0 )
      {
        *((_QWORD *)this + 29) = v14;
        DirectUI::NativeHWNDHost::Host(this, v14);
        v14 = 0LL;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56369454>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56369454>::GetImpl'::`2'::impl) )
        {
          v15 = (DirectUI::Element *)*((_QWORD *)this + 29);
          v16 = StrToID(L"eltTileArea");
          if ( !DirectUI::Element::FindDescendent(v15, v16) )
            MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        v17 = element_cast<DirectUI::HWNDElement>(*((_QWORD *)this + 29));
        v18 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 360LL))(v17);
        SendMessageW(v18, 0x31Au, 0LL, 3LL);
        v19 = (DirectUI::Element *)*((_QWORD *)this + 29);
        v20 = StrToID(L"VerticalScrollBar");
        Descendent = DirectUI::Element::FindDescendent(v19, v20);
        v22 = (__int64)Descendent;
        if ( !Descendent )
          goto LABEL_25;
        DirectUI::Element::AddListener(Descendent, (COperationStatusService *)((char *)this + 80));
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
          goto LABEL_25;
        v23 = element_cast<DirectUI::HWNDHost>(v22);
        if ( !v23 )
          goto LABEL_25;
        v24 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v23 + 360LL))(v23);
        SetWindowTheme(v24, L"Explorer", 0LL);
        SetDarkModeForWindows::AllowDarkModeForWindow((COperationStatusService *)((char *)this + 392), v24, 1, 3u);
        COperationStatusService::SendThemeChangedMessage(v24);
      }
      if ( v14 )
        DirectUI::Element::Destroy(v14, 0);
LABEL_25:
      v25 = DirectUI::NativeHWNDHost::GetHWND(this);
      WTSRegisterSessionNotification(v25, 0);
LABEL_26:
      if ( ulCookie[0] )
        SHDeactivateContext(ulCookie[0]);
    }
  }
  return (unsigned int)v2;
}
