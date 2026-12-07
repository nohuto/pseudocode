/*
 * XREFs of ?UpdateCursorDecorations@CWindowList@@QEAAJPEA_N@Z
 * Callers:
 *     ?DwmEventThreadProc@CDesktopManager@@CAKPEAX@Z
 *     ?OnDisplaySetChanged@CWindowList@@QEAAJXZ
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::UpdateCursorDecorations(CWindowList *this, bool *a2)
{
  int updated; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  tagPOINT Point; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  v9 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( !*((_QWORD *)this + 15) || (Point = 0LL, !GetCursorPos(&Point)) )
  {
LABEL_7:
    v5 = 0;
    goto LABEL_8;
  }
  updated = CWindowList::UpdateCursorDecorations(this, &Point);
  v5 = updated;
  if ( updated >= 0 )
  {
    if ( a2 )
    {
      *a2 = 1;
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    9138LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)updated);
LABEL_8:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v9);
  return v5;
}
