/*
 * XREFs of ?ValidateVisual@CButton@@UEAAJXZ
 * Callers:
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 * Callees:
 *     ?RedrawVisual@CButton@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateCrossfade@CButton@@AEAAXXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 */

__int64 __fastcall CButton::ValidateVisual(CButton *this, __int64 a2, __int64 a3)
{
  int v3; // eax
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_DWORD *)this + 8);
  if ( (v3 & 0x10000) != 0 )
  {
    if ( (v3 & 0x8000) == 0 )
    {
      CButton::UpdateCrossfade(this);
    }
    *((_DWORD *)this + 8) &= ~0x10000u;
    v3 = *((_DWORD *)this + 8);
  }
  if ( (v3 & 0x8000) != 0 )
  {
    v5 = CButton::RedrawVisual(this);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        191LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    *((_DWORD *)this + 8) &= ~0x8000u;
  }
  v7 = CVisual::ValidateVisual(this, a2, a3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    195LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
