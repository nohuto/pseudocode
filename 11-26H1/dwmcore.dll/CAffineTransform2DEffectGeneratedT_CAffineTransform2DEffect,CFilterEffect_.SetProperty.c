/*
 * XREFs of ?SetProperty@?$CAffineTransform2DEffectGeneratedT@VCAffineTransform2DEffect@@VCFilterEffect@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBlueSlope@?$CLinearTransferEffectGeneratedT@VCLinearTransferEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix13@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix14@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix21@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix22@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix23@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix31@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 */

__int64 __fastcall CAffineTransform2DEffectGeneratedT<CAffineTransform2DEffect,CFilterEffect>::SetProperty(
        __int64 a1,
        int a2,
        int a3,
        float *a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  __int64 v11; // rdx
  int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2 - 12;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( v8 )
          {
            v9 = v8 - 1;
            if ( v9 )
            {
              if ( v9 != 1 )
              {
                return 2147942487LL;
              }
              if ( a3 != 18 )
              {
                v11 = 6730LL;
LABEL_35:
                v12 = -2147024809;
                goto LABEL_36;
              }
              v12 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix31(a1, *a4);
              if ( v12 < 0 )
              {
                v11 = 6731LL;
LABEL_36:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v11,
                  (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
                  (const char *)(unsigned int)v12);
                return (unsigned int)v12;
              }
            }
            else
            {
              if ( a3 != 18 )
              {
                v11 = 6725LL;
                goto LABEL_35;
              }
              v12 = CLinearTransferEffectGeneratedT<CLinearTransferEffect,CFilterEffect>::SetBlueSlope(a1, *a4);
              if ( v12 < 0 )
              {
                v11 = 6726LL;
                goto LABEL_36;
              }
            }
          }
          else
          {
            if ( a3 != 18 )
            {
              v11 = 6720LL;
              goto LABEL_35;
            }
            v12 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix23(a1, *a4);
            if ( v12 < 0 )
            {
              v11 = 6721LL;
              goto LABEL_36;
            }
          }
        }
        else
        {
          if ( a3 != 18 )
          {
            v11 = 6715LL;
            goto LABEL_35;
          }
          v12 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix22(a1, *a4);
          if ( v12 < 0 )
          {
            v11 = 6716LL;
            goto LABEL_36;
          }
        }
      }
      else
      {
        if ( a3 != 18 )
        {
          v11 = 6710LL;
          goto LABEL_35;
        }
        v12 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix21(a1, *a4);
        if ( v12 < 0 )
        {
          v11 = 6711LL;
          goto LABEL_36;
        }
      }
    }
    else
    {
      if ( a3 != 18 )
      {
        v11 = 6705LL;
        goto LABEL_35;
      }
      v12 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix14(a1, *a4);
      if ( v12 < 0 )
      {
        v11 = 6706LL;
        goto LABEL_36;
      }
    }
  }
  else
  {
    if ( a3 != 18 )
    {
      v11 = 6700LL;
      goto LABEL_35;
    }
    v12 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix13(a1, *a4);
    if ( v12 < 0 )
    {
      v11 = 6701LL;
      goto LABEL_36;
    }
  }
  return 0LL;
}
