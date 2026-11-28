/*
 * XREFs of ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1804AB7C4
 * Callers:
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1804A8230 (-OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804AD9C0 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x180058924 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18005DBD0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ??1ValueRef@@QEAA@XZ @ 0x18005E148 (--1ValueRef@@QEAA@XZ.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801D01AC (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall IndividualConflictsDialogHWNDElement::UpdateMainElementSize(IndividualConflictsDialogHWNDElement *this)
{
  HWND v2; // rcx
  AccessibilityHelpers *v3; // rcx
  float v4; // xmm6_4
  float v5; // xmm6_4
  LONG cx; // edi
  LONG cy; // esi
  HMONITOR v8; // rax
  RECT rcWork; // xmm6
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  struct tagSIZE v13; // [rsp+20h] [rbp-60h] BYREF
  DirectUI::Value *v14; // [rsp+28h] [rbp-58h] BYREF
  int v15; // [rsp+30h] [rbp-50h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-48h] BYREF

  if ( *((_QWORD *)this + 36) )
  {
    v2 = (HWND)*((_QWORD *)this + 37);
    if ( v2 )
    {
      v14 = 0LL;
      v13.cx = 526;
      v13.cy = 493;
      SHLogicalToPhysicalDPI(v2, &v13);
      v4 = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(v3) / 100.0;
      if ( v4 <= 1.0 )
      {
        cy = v13.cy;
        cx = v13.cx;
      }
      else
      {
        v5 = v4 - 1.0;
        v15 = (int)(float)(v5 * 130.0);
        SHLogicalToPhysicalDPI(*((HWND *)this + 37), &v15, 0LL);
        cx = v13.cx + v15;
        v15 = (int)(float)(v5 * 100.0);
        SHLogicalToPhysicalDPI(*((HWND *)this + 37), &v15, 0LL);
        cy = v13.cy + v15;
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 36);
        v8 = MonitorFromWindow(*((HWND *)this + 25), 2u);
        if ( GetMonitorInfoW(v8, &mi) )
        {
          rcWork = mi.rcWork;
          v10 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcWork, 8)) - _mm_cvtsi128_si32((__m128i)mi.rcWork);
          if ( cx > v10 )
            cx = v10;
          v15 = 32;
          SHLogicalToPhysicalDPI(*((HWND *)this + 25), &v15, 0LL);
          v11 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 12))
              - v15
              - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 4));
          if ( cy > v11 )
            cy = v11;
        }
      }
      DirectUI::Element::GetWidth(*((DirectUI::Element **)this + 36));
      if ( v12 != cx || DirectUI::Element::GetHeight(*((DirectUI::Element **)this + 36)) != cy )
      {
        DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 36), cx);
        DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 36), cy);
        DirectUI::Element::SetMinSize(*((DirectUI::Element **)this + 36), cx, cy);
      }
      ValueRef::~ValueRef(&v14);
    }
  }
}
