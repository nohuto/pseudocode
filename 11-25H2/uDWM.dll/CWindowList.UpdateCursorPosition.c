/*
 * XREFs of ?UpdateCursorPosition@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CCursorVisual@@QEAAJHH@Z
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 *     CWindowList::ForEachSoftwareCursorListener__lambda_9aa0fab3a13d0ac5b197f83b5e5ca008___
 */

__int64 __fastcall CWindowList::UpdateCursorPosition(CCursorVisualProxy ***this, const struct tagPOINT *a2)
{
  int v4; // eax
  unsigned int v5; // esi
  int updated; // eax
  unsigned int v8; // ebx
  int v9[2]; // [rsp+20h] [rbp-18h] BYREF
  const struct tagPOINT *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl);
  v4 = CCursorVisual::SetPosition(this[11], a2->x, a2->y);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *(_QWORD *)v9 = this;
    v10 = a2;
    CWindowList::ForEachSoftwareCursorListener__lambda_9aa0fab3a13d0ac5b197f83b5e5ca008___((__int64)this, v9);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl)
      && (updated = CWindowList::UpdateCursorDecorations((CWindowList *)this, a2), v8 = updated, updated < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        8792LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)updated);
      return v8;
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
      8782LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
