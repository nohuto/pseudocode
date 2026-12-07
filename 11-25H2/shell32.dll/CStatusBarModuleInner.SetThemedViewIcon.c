/*
 * XREFs of ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z
 * Callers:
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall CStatusBarModuleInner::SetThemedViewIcon(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        unsigned __int16 a3)
{
  HANDLE ImageW; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWND v7; // [rsp+40h] [rbp+8h] BYREF
  int cy; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  DUI_GetElementRootHWND(a2, &v7);
  cy = 0;
  SHLogicalToPhysicalDPIMetric(v7, 0x31u, &cy);
  ImageW = LoadImageW(g_hinst, (LPCWSTR)a3, 1u, cy, cy, 0);
  if ( ImageW )
  {
    v7 = 0LL;
    DUI_SetElementIcon((__int64)a2, (__int64)ImageW, 0);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      843LL,
      (__int64)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)0x80070057LL);
  }
}
