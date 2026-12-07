/*
 * XREFs of ?SetProperty@?$CArithmeticCompositeEffectGeneratedT@VCArithmeticCompositeEffect@@VCFilterEffect@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetMatrix11@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix12@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix13@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix14@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 */

__int64 __fastcall CArithmeticCompositeEffectGeneratedT<CArithmeticCompositeEffect,CFilterEffect>::SetProperty(
        __int64 a1,
        int a2,
        int a3,
        float *a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  __int64 v8; // rdx
  int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2 - 10;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
        {
          return 2147942487LL;
        }
        if ( a3 != 18 )
        {
          v8 = 7011LL;
LABEL_20:
          v9 = -2147024809;
          goto LABEL_21;
        }
        v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix14(a1, *a4);
        if ( v9 < 0 )
        {
          v8 = 7012LL;
LABEL_21:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v8,
            (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
            (const char *)(unsigned int)v9);
          return (unsigned int)v9;
        }
      }
      else
      {
        if ( a3 != 18 )
        {
          v8 = 7006LL;
          goto LABEL_20;
        }
        v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix13(a1, *a4);
        if ( v9 < 0 )
        {
          v8 = 7007LL;
          goto LABEL_21;
        }
      }
    }
    else
    {
      if ( a3 != 18 )
      {
        v8 = 7001LL;
        goto LABEL_20;
      }
      v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix12(a1, *a4);
      if ( v9 < 0 )
      {
        v8 = 7002LL;
        goto LABEL_21;
      }
    }
  }
  else
  {
    if ( a3 != 18 )
    {
      v8 = 6996LL;
      goto LABEL_20;
    }
    v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix11(a1, *a4);
    if ( v9 < 0 )
    {
      v8 = 6997LL;
      goto LABEL_21;
    }
  }
  return 0LL;
}
