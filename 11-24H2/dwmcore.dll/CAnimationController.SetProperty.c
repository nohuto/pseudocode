/*
 * XREFs of ?SetProperty@CAnimationController@@EEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnProgressChanged@CAnimationController@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPlaybackRate@?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@QEAAJM@Z
 */

__int64 __fastcall CAnimationController::SetProperty(__int64 a1, int a2, int a3, float *a4)
{
  int v4; // edx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 != 18 )
  {
    return 2147942487LL;
  }
  v4 = a2 - 2;
  if ( !v4 )
  {
    *(_BYTE *)(a1 + 120) |= 4u;
    if ( *a4 != *(float *)(a1 + 80) )
    {
      *(float *)(a1 + 80) = fminf(1.0, fmaxf(*a4, 0.0));
      CAnimationController::OnProgressChanged((CAnimationController *)a1);
    }
    return 0LL;
  }
  if ( v4 != 1 )
  {
    return 2147942487LL;
  }
  *(_BYTE *)(a1 + 120) |= 8u;
  v6 = CAnimationControllerGeneratedT<CAnimationController,CPropertyChangeResource>::SetPlaybackRate((float *)a1, *a4);
  v7 = v6;
  if ( v6 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    73LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\animationcontroller.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
