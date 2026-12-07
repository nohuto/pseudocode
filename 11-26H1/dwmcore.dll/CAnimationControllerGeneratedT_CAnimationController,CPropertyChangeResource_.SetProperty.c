/*
 * XREFs of ?SetProperty@?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     ?SetProperty@CAnimationController@@EEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPlaybackRate@?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@QEAAJM@Z
 *     ?SetProgress@?$CAnimationControllerGeneratedT@VCAnimationController@@VCPropertyChangeResource@@@@QEAAJM@Z
 */

__int64 __fastcall CAnimationControllerGeneratedT<CAnimationController,CPropertyChangeResource>::SetProperty(
        float *a1,
        int a2,
        int a3,
        float *a4)
{
  int v4; // edx
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      return 2147942487LL;
    }
    if ( a3 != 18 )
    {
      v5 = 5589LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    v6 = CAnimationControllerGeneratedT<CAnimationController,CPropertyChangeResource>::SetPlaybackRate(a1, *a4);
    if ( v6 < 0 )
    {
      v7 = 5590LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
  }
  else
  {
    if ( a3 != 18 )
    {
      v5 = 5584LL;
      goto LABEL_9;
    }
    v6 = CAnimationControllerGeneratedT<CAnimationController,CPropertyChangeResource>::SetProgress(a1, *a4);
    if ( v6 < 0 )
    {
      v7 = 5585LL;
      goto LABEL_13;
    }
  }
  return 0LL;
}
