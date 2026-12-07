/*
 * XREFs of ?UpdateCursorDecorations@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 * Callers:
 *     ?UpdateCursorDecorations@CWindowList@@QEAAJPEA_N@Z
 *     ?UpdateCursorPosition@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?UpdateDisplaySpecificSettings@CFindMyMouseVisual@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowList::UpdateCursorDecorations(CWindowList *this, const struct tagPOINT *a2)
{
  struct tagPOINT *v4; // rcx
  int updated; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  v4 = (struct tagPOINT *)*((_QWORD *)this + 15);
  if ( v4 )
  {
    CVisual::SetOffset(v4, a2);
    updated = CFindMyMouseVisual::UpdateDisplaySpecificSettings(*((CFindMyMouseVisual **)this + 15));
    if ( updated < 0 )
    {
      v6 = 9157LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)updated);
      return (unsigned int)updated;
    }
    updated = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 32LL))(*((_QWORD *)this + 15));
    if ( updated < 0 )
    {
      v6 = 9162LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
