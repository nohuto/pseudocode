/*
 * XREFs of ?ScaleBarHeight@CStatusBarModuleInner@@AEAAXPEAUHWND__@@AEBUtagLOGFONTW@@@Z
 * Callers:
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ
 * Callees:
 *     ?CalculateTextHeightFromFont@AccessibilityHelpers@@YAJPEAUHWND__@@AEBUtagLOGFONTW@@@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

void __fastcall CStatusBarModuleInner::ScaleBarHeight(
        CStatusBarModuleInner *this,
        HWND a2,
        const struct tagLOGFONTW *a3)
{
  float v5; // xmm6_4
  unsigned int v6; // esi
  unsigned __int16 v7; // ax
  __int64 Descendent; // rdi
  unsigned __int16 v9; // ax
  __int64 v10; // rbx
  int v11; // [rsp+20h] [rbp-38h] BYREF

  v11 = 9;
  v5 = (float)(int)AccessibilityHelpers::CalculateTextHeightFromFont(a2, a3, a3);
  SHLogicalToPhysicalDPI(a2, &v11, 0LL);
  v6 = (int)(float)((float)v11 + v5);
  DirectUI::Element::SetHeight((__int64)this, v6);
  v7 = StrToID((__int64)L"ViewMode_Details");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v7);
  v9 = StrToID((__int64)L"ViewMode_LargeIcons");
  v10 = DirectUI::Element::FindDescendent((__int64)this, v9);
  DirectUI::Element::SetWidth(Descendent, v6);
  DirectUI::Element::SetWidth(v10, v6);
}
