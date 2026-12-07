/*
 * XREFs of ?ValidateVisualPostSubgraph@CVisual@@UEAAJXZ
 * Callers:
 *     ?ValidateVisualPostSubgraph@CAtlasedRectsVisual@@UEAAJXZ
 *     ?ValidateVisualPostSubgraph@CLivePreview@@UEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateHidden@CVisual@@AEAAJXZ
 */

__int64 __fastcall CVisual::ValidateVisualPostSubgraph(CVisual *this)
{
  int updated; // eax
  unsigned int v4; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*((_DWORD *)this + 8) & 0x200) == 0 )
  {
    return 0LL;
  }
  updated = CVisual::UpdateHidden((CVisualProxy **)this);
  v4 = updated;
  if ( updated >= 0 )
  {
    *((_DWORD *)this + 8) &= ~0x200u;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    171LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
    (const char *)(unsigned int)updated);
  return v4;
}
