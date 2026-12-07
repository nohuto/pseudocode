/*
 * XREFs of ?OnDisplaySetChanged@CWindowList@@QEAAJXZ
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?InvalidateCachedDisplayInfo@CFindMyMouseVisual@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJPEA_N@Z
 */

__int64 __fastcall CWindowList::OnDisplaySetChanged(CWindowList *this)
{
  CFindMyMouseVisual *v2; // rcx
  int updated; // eax
  unsigned int v4; // edi
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v9; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  v2 = (CFindMyMouseVisual *)*((_QWORD *)this + 15);
  v9 = 0;
  if ( v2 )
  {
    CFindMyMouseVisual::InvalidateCachedDisplayInfo(v2);
  }
  updated = CWindowList::UpdateCursorDecorations(this, &v9);
  v4 = updated;
  if ( updated >= 0 )
  {
    if ( v9 && (v6 = CWindowList::ForceUpdateScene(this), v7 = v6, v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        9182LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      9178LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)updated);
    return v4;
  }
}
