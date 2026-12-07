/*
 * XREFs of ?ValidateVisualPostSubgraph@CLivePreview@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateRenderData@CRenderDataVisual@@UEAAJXZ
 *     ?ValidateVisualPostSubgraph@CVisual@@UEAAJXZ
 */

__int64 __fastcall CLivePreview::ValidateVisualPostSubgraph(CLivePreview *this)
{
  int updated; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CVisual::ValidateVisualPostSubgraph(this);
  if ( (*((_BYTE *)this + 32) & 4) != 0 )
  {
    updated = CRenderDataVisual::UpdateRenderData((CResourceProxy **)this);
    v3 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1665LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\livepreview.cpp",
        (const char *)(unsigned int)updated);
      return v3;
    }
    *((_DWORD *)this + 8) &= ~4u;
  }
  return 0LL;
}
