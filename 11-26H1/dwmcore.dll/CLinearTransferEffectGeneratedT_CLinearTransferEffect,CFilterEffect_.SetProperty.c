/*
 * XREFs of ?SetProperty@?$CLinearTransferEffectGeneratedT@VCLinearTransferEffect@@VCFilterEffect@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAlphaDisable@?$CLinearTransferEffectGeneratedT@VCLinearTransferEffect@@VCFilterEffect@@@@QEAAJ_N@Z
 *     ?SetBlueDisable@?$CLinearTransferEffectGeneratedT@VCLinearTransferEffect@@VCFilterEffect@@@@QEAAJ_N@Z
 *     ?SetBlueSlope@?$CLinearTransferEffectGeneratedT@VCLinearTransferEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetClampOutput@?$CLinearTransferEffectGeneratedT@VCLinearTransferEffect@@VCFilterEffect@@@@QEAAJ_N@Z
 *     ?SetGreenDisable@?$CLinearTransferEffectGeneratedT@VCLinearTransferEffect@@VCFilterEffect@@@@QEAAJ_N@Z
 *     ?SetMatrix11@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix12@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix14@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix21@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix23@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix32@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix33@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetRedDisable@?$CLinearTransferEffectGeneratedT@VCLinearTransferEffect@@VCFilterEffect@@@@QEAAJ_N@Z
 */

__int64 __fastcall CLinearTransferEffectGeneratedT<CLinearTransferEffect,CFilterEffect>::SetProperty(
        __int64 a1,
        unsigned int a2,
        int a3,
        char *a4)
{
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v8; // edx
  __int64 v9; // rdx
  int v10; // ebx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0x10 )
  {
    v12 = a2 - 17;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              if ( v16 != 1 )
              {
                return 2147942487LL;
              }
              if ( a3 != 17 )
              {
                v9 = 9474LL;
                goto LABEL_31;
              }
              v10 = CLinearTransferEffectGeneratedT<CLinearTransferEffect,CFilterEffect>::SetClampOutput(a1, *a4);
              if ( v10 < 0 )
              {
                v9 = 9475LL;
                goto LABEL_32;
              }
            }
            else
            {
              if ( a3 != 17 )
              {
                v9 = 9469LL;
                goto LABEL_31;
              }
              v10 = CLinearTransferEffectGeneratedT<CLinearTransferEffect,CFilterEffect>::SetAlphaDisable(a1, *a4);
              if ( v10 < 0 )
              {
                v9 = 9470LL;
                goto LABEL_32;
              }
            }
          }
          else
          {
            if ( a3 != 18 )
            {
              v9 = 9464LL;
              goto LABEL_31;
            }
            v10 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix33(a1, *(float *)a4);
            if ( v10 < 0 )
            {
              v9 = 9465LL;
              goto LABEL_32;
            }
          }
        }
        else
        {
          if ( a3 != 18 )
          {
            v9 = 9459LL;
            goto LABEL_31;
          }
          v10 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix32(a1, *(float *)a4);
          if ( v10 < 0 )
          {
            v9 = 9460LL;
            goto LABEL_32;
          }
        }
      }
      else
      {
        if ( a3 != 17 )
        {
          v9 = 9454LL;
          goto LABEL_31;
        }
        v10 = CLinearTransferEffectGeneratedT<CLinearTransferEffect,CFilterEffect>::SetBlueDisable(a1, *a4);
        if ( v10 < 0 )
        {
          v9 = 9455LL;
          goto LABEL_32;
        }
      }
    }
    else
    {
      if ( a3 != 18 )
      {
        v9 = 9449LL;
        goto LABEL_31;
      }
      v10 = CLinearTransferEffectGeneratedT<CLinearTransferEffect,CFilterEffect>::SetBlueSlope(a1, *(float *)a4);
      if ( v10 < 0 )
      {
        v9 = 9450LL;
        goto LABEL_32;
      }
    }
  }
  else if ( a2 == 16 )
  {
    if ( a3 != 18 )
    {
      v9 = 9444LL;
      goto LABEL_31;
    }
    v10 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix23(a1, *(float *)a4);
    if ( v10 < 0 )
    {
      v9 = 9445LL;
      goto LABEL_32;
    }
  }
  else
  {
    v4 = a2 - 10;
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
            if ( !v8 )
            {
              if ( a3 != 18 )
              {
                v9 = 9434LL;
                goto LABEL_31;
              }
              v10 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix21(a1, *(float *)a4);
              if ( v10 < 0 )
              {
                v9 = 9435LL;
                goto LABEL_32;
              }
              return 0LL;
            }
            if ( v8 == 1 )
            {
              if ( a3 != 17 )
              {
                v9 = 9439LL;
LABEL_31:
                v10 = -2147024809;
                goto LABEL_32;
              }
              v10 = CLinearTransferEffectGeneratedT<CLinearTransferEffect,CFilterEffect>::SetGreenDisable(a1, *a4);
              if ( v10 < 0 )
              {
                v9 = 9440LL;
LABEL_32:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v9,
                  (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
                  (const char *)(unsigned int)v10);
                return (unsigned int)v10;
              }
              return 0LL;
            }
            return 2147942487LL;
          }
          if ( a3 != 18 )
          {
            v9 = 9429LL;
            goto LABEL_31;
          }
          v10 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix14(a1, *(float *)a4);
          if ( v10 < 0 )
          {
            v9 = 9430LL;
            goto LABEL_32;
          }
        }
        else
        {
          if ( a3 != 17 )
          {
            v9 = 9424LL;
            goto LABEL_31;
          }
          v10 = CLinearTransferEffectGeneratedT<CLinearTransferEffect,CFilterEffect>::SetRedDisable(a1, *a4);
          if ( v10 < 0 )
          {
            v9 = 9425LL;
            goto LABEL_32;
          }
        }
      }
      else
      {
        if ( a3 != 18 )
        {
          v9 = 9419LL;
          goto LABEL_31;
        }
        v10 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix12(a1, *(float *)a4);
        if ( v10 < 0 )
        {
          v9 = 9420LL;
          goto LABEL_32;
        }
      }
    }
    else
    {
      if ( a3 != 18 )
      {
        v9 = 9414LL;
        goto LABEL_31;
      }
      v10 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix11(a1, *(float *)a4);
      if ( v10 < 0 )
      {
        v9 = 9415LL;
        goto LABEL_32;
      }
    }
  }
  return 0LL;
}
