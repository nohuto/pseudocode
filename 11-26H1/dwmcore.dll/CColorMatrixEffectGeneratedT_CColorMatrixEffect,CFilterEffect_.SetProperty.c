/*
 * XREFs of ?SetProperty@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBlueSlope@?$CLinearTransferEffectGeneratedT@VCLinearTransferEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix11@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix12@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix13@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix14@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix21@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix22@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix23@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix31@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix32@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix33@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix34@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix41@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix42@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix43@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix44@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix51@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix52@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix53@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 *     ?SetMatrix54@?$CColorMatrixEffectGeneratedT@VCColorMatrixEffect@@VCFilterEffect@@@@QEAAJM@Z
 */

__int64 __fastcall CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetProperty(
        __int64 a1,
        unsigned int a2,
        int a3,
        float *a4)
{
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  __int64 v8; // rdx
  int v9; // ebx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 > 0x14 )
  {
    v14 = a2 - 21;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( v18 )
            {
              v19 = v18 - 1;
              if ( v19 )
              {
                v20 = v19 - 1;
                if ( v20 )
                {
                  v21 = v20 - 1;
                  if ( v21 )
                  {
                    if ( v21 != 1 )
                    {
                      return 2147942487LL;
                    }
                    if ( a3 != 18 )
                    {
                      v8 = 8377LL;
                      goto LABEL_28;
                    }
                    v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix54(a1, *a4);
                    if ( v9 < 0 )
                    {
                      v8 = 8378LL;
                      goto LABEL_29;
                    }
                  }
                  else
                  {
                    if ( a3 != 18 )
                    {
                      v8 = 8372LL;
                      goto LABEL_28;
                    }
                    v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix53(a1, *a4);
                    if ( v9 < 0 )
                    {
                      v8 = 8373LL;
                      goto LABEL_29;
                    }
                  }
                }
                else
                {
                  if ( a3 != 18 )
                  {
                    v8 = 8367LL;
                    goto LABEL_28;
                  }
                  v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix52(a1, *a4);
                  if ( v9 < 0 )
                  {
                    v8 = 8368LL;
                    goto LABEL_29;
                  }
                }
              }
              else
              {
                if ( a3 != 18 )
                {
                  v8 = 8362LL;
                  goto LABEL_28;
                }
                v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix51(a1, *a4);
                if ( v9 < 0 )
                {
                  v8 = 8363LL;
                  goto LABEL_29;
                }
              }
            }
            else
            {
              if ( a3 != 18 )
              {
                v8 = 8357LL;
                goto LABEL_28;
              }
              v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix44(a1, *a4);
              if ( v9 < 0 )
              {
                v8 = 8358LL;
                goto LABEL_29;
              }
            }
          }
          else
          {
            if ( a3 != 18 )
            {
              v8 = 8352LL;
              goto LABEL_28;
            }
            v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix43(a1, *a4);
            if ( v9 < 0 )
            {
              v8 = 8353LL;
              goto LABEL_29;
            }
          }
        }
        else
        {
          if ( a3 != 18 )
          {
            v8 = 8347LL;
            goto LABEL_28;
          }
          v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix42(a1, *a4);
          if ( v9 < 0 )
          {
            v8 = 8348LL;
            goto LABEL_29;
          }
        }
      }
      else
      {
        if ( a3 != 18 )
        {
          v8 = 8342LL;
          goto LABEL_28;
        }
        v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix41(a1, *a4);
        if ( v9 < 0 )
        {
          v8 = 8343LL;
          goto LABEL_29;
        }
      }
    }
    else
    {
      if ( a3 != 18 )
      {
        v8 = 8337LL;
        goto LABEL_28;
      }
      v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix34(a1, *a4);
      if ( v9 < 0 )
      {
        v8 = 8338LL;
        goto LABEL_29;
      }
    }
  }
  else if ( a2 == 20 )
  {
    if ( a3 != 18 )
    {
      v8 = 8332LL;
      goto LABEL_28;
    }
    v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix33(a1, *a4);
    if ( v9 < 0 )
    {
      v8 = 8333LL;
      goto LABEL_29;
    }
  }
  else if ( a2 > 0xF )
  {
    v11 = a2 - 16;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 != 1 )
          {
            return 2147942487LL;
          }
          if ( a3 != 18 )
          {
            v8 = 8327LL;
            goto LABEL_28;
          }
          v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix32(a1, *a4);
          if ( v9 < 0 )
          {
            v8 = 8328LL;
            goto LABEL_29;
          }
        }
        else
        {
          if ( a3 != 18 )
          {
            v8 = 8322LL;
            goto LABEL_28;
          }
          v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix31(a1, *a4);
          if ( v9 < 0 )
          {
            v8 = 8323LL;
            goto LABEL_29;
          }
        }
      }
      else
      {
        if ( a3 != 18 )
        {
          v8 = 8317LL;
          goto LABEL_28;
        }
        v9 = CLinearTransferEffectGeneratedT<CLinearTransferEffect,CFilterEffect>::SetBlueSlope(a1, *a4);
        if ( v9 < 0 )
        {
          v8 = 8318LL;
          goto LABEL_29;
        }
      }
    }
    else
    {
      if ( a3 != 18 )
      {
        v8 = 8312LL;
        goto LABEL_28;
      }
      v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix23(a1, *a4);
      if ( v9 < 0 )
      {
        v8 = 8313LL;
        goto LABEL_29;
      }
    }
  }
  else if ( a2 == 15 )
  {
    if ( a3 != 18 )
    {
      v8 = 8307LL;
      goto LABEL_28;
    }
    v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix22(a1, *a4);
    if ( v9 < 0 )
    {
      v8 = 8308LL;
      goto LABEL_29;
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
          if ( !v7 )
          {
            if ( a3 != 18 )
            {
              v8 = 8297LL;
              goto LABEL_28;
            }
            v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix14(a1, *a4);
            if ( v9 < 0 )
            {
              v8 = 8298LL;
              goto LABEL_29;
            }
            return 0LL;
          }
          if ( v7 == 1 )
          {
            if ( a3 != 18 )
            {
              v8 = 8302LL;
LABEL_28:
              v9 = -2147024809;
              goto LABEL_29;
            }
            v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix21(a1, *a4);
            if ( v9 < 0 )
            {
              v8 = 8303LL;
LABEL_29:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v8,
                (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
                (const char *)(unsigned int)v9);
              return (unsigned int)v9;
            }
            return 0LL;
          }
          return 2147942487LL;
        }
        if ( a3 != 18 )
        {
          v8 = 8292LL;
          goto LABEL_28;
        }
        v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix13(a1, *a4);
        if ( v9 < 0 )
        {
          v8 = 8293LL;
          goto LABEL_29;
        }
      }
      else
      {
        if ( a3 != 18 )
        {
          v8 = 8287LL;
          goto LABEL_28;
        }
        v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix12(a1, *a4);
        if ( v9 < 0 )
        {
          v8 = 8288LL;
          goto LABEL_29;
        }
      }
    }
    else
    {
      if ( a3 != 18 )
      {
        v8 = 8282LL;
        goto LABEL_28;
      }
      v9 = CColorMatrixEffectGeneratedT<CColorMatrixEffect,CFilterEffect>::SetMatrix11(a1, *a4);
      if ( v9 < 0 )
      {
        v8 = 8283LL;
        goto LABEL_29;
      }
    }
  }
  return 0LL;
}
