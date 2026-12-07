/*
 * XREFs of ?SetProperty@?$CColorBrushGeneratedT@VCColorBrush@@VCBrush@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAlpha@?$CColorBrushGeneratedT@VCColorBrush@@VCBrush@@@@QEAAJM@Z
 *     ?SetBlue@?$CColorBrushGeneratedT@VCColorBrush@@VCBrush@@@@QEAAJM@Z
 *     ?SetColor@?$CColorBrushGeneratedT@VCColorBrush@@VCBrush@@@@QEAAJU_D3DCOLORVALUE@@@Z
 *     ?SetGreen@?$CColorBrushGeneratedT@VCColorBrush@@VCBrush@@@@QEAAJM@Z
 *     ?SetRed@?$CColorBrushGeneratedT@VCColorBrush@@VCBrush@@@@QEAAJM@Z
 */

__int64 __fastcall CColorBrushGeneratedT<CColorBrush,CBrush>::SetProperty(__int64 a1, int a2, int a3, float *a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  __int64 v8; // rdx
  int v9; // ebx
  __int128 v10; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    v4 = a2 - 1;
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
            v8 = 1130LL;
LABEL_25:
            v9 = -2147024809;
            goto LABEL_26;
          }
          v9 = CColorBrushGeneratedT<CColorBrush,CBrush>::SetAlpha(a1, *a4);
          if ( v9 < 0 )
          {
            v8 = 1131LL;
LABEL_26:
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
            v8 = 1125LL;
            goto LABEL_25;
          }
          v9 = CColorBrushGeneratedT<CColorBrush,CBrush>::SetBlue(a1, *a4);
          if ( v9 < 0 )
          {
            v8 = 1126LL;
            goto LABEL_26;
          }
        }
      }
      else
      {
        if ( a3 != 18 )
        {
          v8 = 1120LL;
          goto LABEL_25;
        }
        v9 = CColorBrushGeneratedT<CColorBrush,CBrush>::SetGreen(a1, *a4);
        if ( v9 < 0 )
        {
          v8 = 1121LL;
          goto LABEL_26;
        }
      }
    }
    else
    {
      if ( a3 != 18 )
      {
        v8 = 1115LL;
        goto LABEL_25;
      }
      v9 = CColorBrushGeneratedT<CColorBrush,CBrush>::SetRed(a1, *a4);
      if ( v9 < 0 )
      {
        v8 = 1116LL;
        goto LABEL_26;
      }
    }
  }
  else
  {
    if ( a3 != 70 )
    {
      v8 = 1110LL;
      goto LABEL_25;
    }
    v10 = *(_OWORD *)a4;
    v9 = CColorBrushGeneratedT<CColorBrush,CBrush>::SetColor(a1, &v10);
    if ( v9 < 0 )
    {
      v8 = 1111LL;
      goto LABEL_26;
    }
  }
  return 0LL;
}
