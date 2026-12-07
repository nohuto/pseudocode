/*
 * XREFs of ?Initialize@CAccentAcrylicBlurBehind@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?InitializeDComp@CAccentAcrylicBlurBehind@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAccentAcrylicBlurBehind::Initialize(CBaseObject **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edi
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CContainerVisual::Initialize(this);
  v3 = 0;
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1173LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
      (const char *)(unsigned int)v2);
    return v4;
  }
  else
  {
    v5 = CAccentAcrylicBlurBehind::InitializeDComp((CAccentAcrylicBlurBehind *)this);
    if ( v5 < 0 )
    {
      return (unsigned int)v5;
    }
    return v3;
  }
}
