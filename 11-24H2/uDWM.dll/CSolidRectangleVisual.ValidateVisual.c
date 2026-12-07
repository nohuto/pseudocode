/*
 * XREFs of ?ValidateVisual@CSolidRectangleVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateInstructions@CSolidRectangleVisual@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 */

__int64 __fastcall CSolidRectangleVisual::ValidateVisual(CSolidRectangleVisual *this, __int64 a2, __int64 a3)
{
  int updated; // eax
  unsigned int v5; // edi
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*((_DWORD *)this + 8) & 0x4000) != 0 )
  {
    updated = CSolidRectangleVisual::_UpdateInstructions(this);
    v5 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        28LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\solidrectanglevisual.cpp",
        (const char *)(unsigned int)updated);
      return v5;
    }
    *((_DWORD *)this + 8) &= ~0x4000u;
  }
  v7 = CRenderDataVisual::ValidateVisual(this, a2, a3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    32LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\solidrectanglevisual.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
