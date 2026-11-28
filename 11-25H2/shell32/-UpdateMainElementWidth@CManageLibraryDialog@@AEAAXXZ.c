/*
 * XREFs of ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ @ 0x18038C800
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x18038BBE0 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x18005E148 (--1ValueRef@@QEAA@XZ.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801D01AC (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CManageLibraryDialog::UpdateMainElementWidth(CManageLibraryDialog *this)
{
  float v2; // xmm0_4
  unsigned int v3; // edi
  HMONITOR v4; // rax
  const struct tagSIZE *MinSize; // rbx
  int v6; // [rsp+20h] [rbp-40h] BYREF
  struct DirectUI::Value *v7; // [rsp+28h] [rbp-38h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF

  v2 = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(this) / 100.0;
  if ( v2 > 1.0 )
  {
    v6 = (int)(float)((float)(v2 - 1.0) * 100.0) + 516;
    SHLogicalToPhysicalDPI(*((HWND *)this + 81), &v6, 0LL);
    v3 = v6;
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    v4 = MonitorFromWindow(*((HWND *)this + 25), 2u);
    if ( GetMonitorInfoW(v4, &mi) )
    {
      if ( v3 > mi.rcWork.right - mi.rcWork.left )
        v3 = mi.rcWork.right - mi.rcWork.left;
    }
    v7 = 0LL;
    MinSize = DirectUI::Element::GetMinSize(*((DirectUI::Element **)this + 82), &v7);
    DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 82), v3);
    DirectUI::Element::SetMinSize(*((DirectUI::Element **)this + 82), v3, MinSize->cy);
    ValueRef::~ValueRef(&v7);
  }
}
