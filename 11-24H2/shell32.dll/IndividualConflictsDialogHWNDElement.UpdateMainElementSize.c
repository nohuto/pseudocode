/*
 * XREFs of ?UpdateMainElementSize@IndividualConflictsDialogHWNDElement@@AEAAXXZ
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 *     ?OnThemeChanged@IndividualConflictsDialogHWNDElement@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z
 * Callees:
 *     ??1ValueRef@@QEAA@XZ
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall IndividualConflictsDialogHWNDElement::UpdateMainElementSize(IndividualConflictsDialogHWNDElement *this)
{
  HWND v2; // rcx
  AccessibilityHelpers *v3; // rcx
  float v4; // xmm6_4
  float v5; // xmm6_4
  unsigned int cx; // edi
  unsigned int cy; // esi
  HMONITOR v8; // rax
  RECT rcWork; // xmm6
  int v10; // ecx
  int v11; // ecx
  struct tagSIZE v12; // [rsp+20h] [rbp-60h] BYREF
  __int64 v13; // [rsp+28h] [rbp-58h] BYREF
  int v14; // [rsp+30h] [rbp-50h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-48h] BYREF

  if ( *((_QWORD *)this + 36) )
  {
    v2 = (HWND)*((_QWORD *)this + 37);
    if ( v2 )
    {
      v13 = 0LL;
      v12.cx = 526;
      v12.cy = 493;
      SHLogicalToPhysicalDPI(v2, &v12);
      v4 = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(v3) / 100.0;
      if ( v4 <= 1.0 )
      {
        cy = v12.cy;
        cx = v12.cx;
      }
      else
      {
        v5 = v4 - 1.0;
        v14 = (int)(float)(v5 * 130.0);
        SHLogicalToPhysicalDPI(*((HWND *)this + 37), &v14, 0LL);
        cx = v12.cx + v14;
        v14 = (int)(float)(v5 * 100.0);
        SHLogicalToPhysicalDPI(*((HWND *)this + 37), &v14, 0LL);
        cy = v12.cy + v14;
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 36);
        v8 = MonitorFromWindow(*((HWND *)this + 25), 2u);
        if ( GetMonitorInfoW(v8, &mi) )
        {
          rcWork = mi.rcWork;
          v10 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)mi.rcWork, 8)) - _mm_cvtsi128_si32((__m128i)mi.rcWork);
          if ( (int)cx > v10 )
          {
            cx = v10;
          }
          v14 = 32;
          SHLogicalToPhysicalDPI(*((HWND *)this + 25), &v14, 0LL);
          v11 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 12))
              - v14
              - _mm_cvtsi128_si32(_mm_srli_si128((__m128i)rcWork, 4));
          if ( (int)cy > v11 )
          {
            cy = v11;
          }
        }
      }
      if ( (unsigned int)DirectUI::Element::GetWidth(*((_QWORD *)this + 36)) != cx
        || (unsigned int)DirectUI::Element::GetHeight(*((_QWORD *)this + 36)) != cy )
      {
        DirectUI::Element::SetWidth(*((_QWORD *)this + 36), cx);
        DirectUI::Element::SetHeight(*((_QWORD *)this + 36), cy);
        DirectUI::Element::SetMinSize(*((_QWORD *)this + 36), cx, cy);
      }
      ValueRef::~ValueRef((ValueRef *)&v13);
    }
  }
}
