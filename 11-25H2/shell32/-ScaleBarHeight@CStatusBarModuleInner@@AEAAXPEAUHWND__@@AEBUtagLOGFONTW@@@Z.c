/*
 * XREFs of ?ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x18037C7B8
 * Callers:
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ @ 0x18022CD90 (-ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z @ 0x1801EE5E4 (-CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CStatusBarModuleInner::ScaleBarHeight(
        CStatusBarModuleInner *this,
        HWND a2,
        const struct tagLOGFONTW *a3)
{
  float v5; // xmm6_4
  int v6; // esi
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rdi
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rbx
  int v11; // [rsp+20h] [rbp-38h] BYREF

  v11 = 9;
  v5 = (float)(int)AccessibilityHelpers::CalculateTextHeightFromFont(a2, a3, a3);
  SHLogicalToPhysicalDPI(a2, &v11, 0LL);
  v6 = (int)(float)((float)v11 + v5);
  DirectUI::Element::SetHeight(this, v6);
  v7 = StrToID(L"ViewMode_Details");
  Descendent = DirectUI::Element::FindDescendent(this, v7);
  v9 = StrToID(L"ViewMode_LargeIcons");
  v10 = DirectUI::Element::FindDescendent(this, v9);
  DirectUI::Element::SetWidth(Descendent, v6);
  DirectUI::Element::SetWidth(v10, v6);
}
