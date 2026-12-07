/*
 * XREFs of ?SetProperty@CAnimationController@@EEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPlaybackRate@?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@QEAAJM@Z
 *     ?SetProgress@?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@QEAAJM@Z
 *     ?SetProperty@?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 */

__int64 __fastcall CAnimationController::SetProperty(float *a1, int a2, int a3, float *a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 != 18 )
  {
    return CAnimationControllerGeneratedT<CAnimationController,CPropertyChangeResource>::SetProperty(a1, a2, a3, a4);
  }
  if ( a2 == 1 )
  {
    v5 = CAnimationControllerGeneratedT<CAnimationController,CPropertyChangeResource>::SetProgress(a1, *a4);
    if ( v5 < 0 )
    {
      v6 = 54LL;
      goto LABEL_9;
    }
  }
  else
  {
    if ( a2 != 2 )
    {
      return CAnimationControllerGeneratedT<CAnimationController,CPropertyChangeResource>::SetProperty(a1, a2, a3, a4);
    }
    v5 = CAnimationControllerGeneratedT<CAnimationController,CPropertyChangeResource>::SetPlaybackRate(a1, *a4);
    if ( v5 < 0 )
    {
      v6 = 60LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\animationcontroller.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
  }
  return 0LL;
}
