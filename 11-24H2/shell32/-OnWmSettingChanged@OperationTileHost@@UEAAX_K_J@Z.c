/*
 * XREFs of ?OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z @ 0x180151580
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHighContrast@@YAHXZ @ 0x1800A5178 (-IsHighContrast@@YAHXZ.c)
 *     ?ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180151D8C (-ReloadParser@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020ECF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NXZ @ 0x180210534 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60738547@@@details@wil@@QEAA_NXZ.c)
 *     ??$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z @ 0x180226298 (--$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_BroadcastThemeChange@OperationTileHost@@AEAAXXZ @ 0x18022A0F0 (-_BroadcastThemeChange@OperationTileHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024936C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetCopyEngineBackgroundColor@@YAKXZ @ 0x1803B54FC (-GetCopyEngineBackgroundColor@@YAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall OperationTileHost::OnWmSettingChanged(OperationTileHost *this, unsigned __int64 a2, __int64 a3)
{
  HWND v6; // rax
  HWND Parent; // rax
  const char *v8; // r9
  HWND v9; // rsi
  const char *v10; // r9
  BOOL v11; // eax
  unsigned __int8 v12; // al
  enum DEVICE_SCALE_FACTOR v13; // edx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v16; // rax
  HWND v17; // rbx
  unsigned __int8 v18; // al
  COLORREF CopyEngineBackgroundColor; // ebx
  HBRUSH SolidBrush; // rax
  void *v21; // rax
  _QWORD v22[3]; // [rsp+30h] [rbp-D0h] BYREF
  struct DirectUI::DUIXmlParser *v23; // [rsp+48h] [rbp-B8h] BYREF
  BOOL pvAttribute[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR ClassName[1024]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+898h] [rbp+798h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v6 = (HWND)(*(__int64 (__fastcall **)(OperationTileHost *))(*(_QWORD *)this + 360LL))(this);
    Parent = GetParent(v6);
    v9 = Parent;
    if ( !Parent )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2C8E,
        (unsigned int)"shell\\shell32\\operationstatusmgr.cpp",
        v8);
    GetClassNameW(Parent, ClassName, 1024);
    if ( CompareStringOrdinal(ClassName, -1, L"OperationStatusWindow", -1, 1) != 2 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2C92,
        (unsigned int)"shell\\shell32\\operationstatusmgr.cpp",
        v10);
    v11 = (unsigned __int8)ShouldAppsUseDarkMode() && !(unsigned int)IsHighContrast();
    pvAttribute[0] = v11;
    DwmSetWindowAttribute(v9, 0x14u, pvAttribute, 4u);
    v12 = ShouldAppsUseDarkMode();
    FlushThemeHandles((v12 ^ 1LL) - 4);
    v23 = 0LL;
    if ( (int)CDUIResourceManager::ReloadParser((CDUIResourceManager *)&g_resmgrOperationStatusMgrDUI, v13, &v23) >= 0 )
      DirectUI::DUIXmlParser::UpdateSheets(v23, this);
    v14 = StrToID(L"VerticalScrollBar");
    Descendent = DirectUI::Element::FindDescendent(this, v14);
    if ( Descendent )
    {
      v16 = element_cast<DirectUI::HWNDHost>(Descendent);
      if ( v16 )
      {
        v17 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
        v18 = ShouldAppsUseDarkMode();
        SendMessageW(v17, 0x31Au, (v18 ^ 1LL) - 4, 3LL);
      }
    }
    OperationTileHost::_BroadcastThemeChange(this);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60738547>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60738547>::GetImpl'::`2'::impl) )
    {
      CopyEngineBackgroundColor = GetCopyEngineBackgroundColor();
      SolidBrush = CreateSolidBrush(CopyEngineBackgroundColor);
      v21 = (void *)SetClassLongPtrW(v9, -10, (LONG_PTR)SolidBrush);
      if ( v21 )
        DeleteObject(v21);
      v22[0] = 35LL;
      LODWORD(v23) = CopyEngineBackgroundColor | 0xFF000000;
      v22[1] = &v23;
      v22[2] = 4LL;
      SetWindowCompositionAttribute(v9, v22);
    }
  }
  DirectUI::HWNDElement::OnWmSettingChanged(this, a2, a3);
}
