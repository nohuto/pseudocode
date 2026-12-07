/*
 * XREFs of ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?EnsureResources@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Validate2DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?Validate3DVisual@CAnimatedTransitionVisual@@IEAAJXZ
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 */

__int64 __fastcall CAnimatedTransitionVisual::ValidateVisual(CAnimatedTransitionVisual *this)
{
  CAnimatedTransitionVisual *v1; // rdi
  int v3; // eax
  unsigned int v4; // esi
  __int64 v5; // rdx
  int v6; // edi
  __int64 v7; // r8
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (CAnimatedTransitionVisual *)((char *)this - 8);
  v3 = CAnimatedTransitionVisual::EnsureResources((CAnimatedTransitionVisual *)((char *)this - 8));
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      943LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  if ( *((_BYTE *)this + 928) )
  {
    v6 = CAnimatedTransitionVisual::Validate3DVisual(v1);
    if ( v6 < 0 )
    {
      v11 = 947LL;
      goto LABEL_13;
    }
  }
  else
  {
    if ( !*((_BYTE *)this + 920) )
    {
      v6 = CAnimatedTransitionVisual::Validate2DVisual(v1);
      if ( v6 >= 0 )
      {
        goto LABEL_5;
      }
      v11 = 955LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
    v6 = CAnimatedTransitionVisual::_ValidateDCompVisual(v1);
    if ( v6 < 0 )
    {
      v11 = 951LL;
      goto LABEL_13;
    }
  }
LABEL_5:
  v8 = CRenderDataVisual::ValidateVisual(this, v5, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    958LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
