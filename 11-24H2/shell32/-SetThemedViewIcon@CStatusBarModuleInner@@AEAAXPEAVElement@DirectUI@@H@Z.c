/*
 * XREFs of ?SetThemedViewIcon@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180234BDC
 * Callers:
 *     ?UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ @ 0x180375AB4 (-UpdateThemeOnViewIcons@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800314F8 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800316F4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180154C38 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CStatusBarModuleInner::SetThemedViewIcon(
        CStatusBarModuleInner *this,
        struct DirectUI::Element *a2,
        unsigned __int16 a3)
{
  HICON ImageW; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HWND v7; // [rsp+40h] [rbp+8h] BYREF
  int cy; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  DUI_GetElementRootHWND(a2, &v7);
  cy = 0;
  SHLogicalToPhysicalDPIMetric(v7, 0x31u, &cy);
  ImageW = (HICON)LoadImageW(g_hinst, (LPCWSTR)a3, 1u, cy, cy, 0);
  if ( ImageW )
  {
    v7 = 0LL;
    DUI_SetElementIcon(a2, ImageW, 0);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x34C,
      (int)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)0x80070057LL);
  }
}
