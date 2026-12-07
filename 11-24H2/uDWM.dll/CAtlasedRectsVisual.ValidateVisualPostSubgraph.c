/*
 * XREFs of ?ValidateVisualPostSubgraph@CAtlasedRectsVisual@@UEAAJXZ
 * Callers:
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAtlas@CAtlasedRectsVisual@@UEAAJXZ
 *     ?UpdateAtlasLayout@CAtlasedRectsVisual@@QEAAXXZ
 *     ?ValidateVisualPostSubgraph@CVisual@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAtlasedRectsVisual::ValidateVisualPostSubgraph(CAtlasedRectsVisual *this)
{
  int v2; // edi
  int v3; // eax
  __int64 (__fastcall *v4)(CAtlasedRectsVisual *); // rax
  int updated; // eax
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CVisual::ValidateVisualPostSubgraph(this);
  if ( v2 < 0 )
  {
    v7 = 95LL;
  }
  else
  {
    v3 = *((_DWORD *)this + 8);
    if ( (v3 & 0x1000) != 0 )
    {
      CAtlasedRectsVisual::UpdateAtlasLayout(this);
      *((_DWORD *)this + 8) &= ~0x1000u;
      v3 = *((_DWORD *)this + 8);
    }
    if ( (v3 & 0x2000) == 0 )
    {
      return 0LL;
    }
    v4 = *(__int64 (__fastcall **)(CAtlasedRectsVisual *))(*(_QWORD *)this + 200LL);
    if ( v4 == CAtlasedRectsVisual::UpdateAtlas )
    {
      updated = CAtlasedRectsVisual::UpdateAtlas(this);
    }
    else
    {
      updated = v4(this);
    }
    v2 = updated;
    if ( updated >= 0 )
    {
      *((_DWORD *)this + 8) &= ~0x2000u;
      return 0LL;
    }
    v7 = 106LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"clientcore\\windows\\dwm\\udwm\\atlasedrectsvisual.cpp",
    (const char *)(unsigned int)v2);
  return (unsigned int)v2;
}
