/*
 * XREFs of ?SetProperty@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBottomInset@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@QEAAJM@Z
 *     ?SetBottomInsetScale@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@QEAAJM@Z
 *     ?SetIsCenterHollow@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@QEAAJ_N@Z
 *     ?SetLeftInset@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@QEAAJM@Z
 *     ?SetLeftInsetScale@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@QEAAJM@Z
 *     ?SetRightInset@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@QEAAJM@Z
 *     ?SetRightInsetScale@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@QEAAJM@Z
 *     ?SetTopInset@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@QEAAJM@Z
 *     ?SetTopInsetScale@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@QEAAJM@Z
 */

__int64 __fastcall CNineGridBrushGeneratedT<CNineGridBrush,CBrush>::SetProperty(float *a1, int a2, int a3, char *a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  __int64 v12; // rdx
  int IsCenterHollow; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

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
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              v9 = v8 - 1;
              if ( v9 )
              {
                v10 = v9 - 1;
                if ( v10 )
                {
                  if ( v10 != 1 )
                  {
                    return 2147942487LL;
                  }
                  if ( a3 != 17 )
                  {
                    v12 = 3486LL;
LABEL_45:
                    IsCenterHollow = -2147024809;
                    goto LABEL_46;
                  }
                  IsCenterHollow = CNineGridBrushGeneratedT<CNineGridBrush,CBrush>::SetIsCenterHollow(a1, *a4);
                  if ( IsCenterHollow < 0 )
                  {
                    v12 = 3487LL;
LABEL_46:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      v12,
                      (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
                      (const char *)(unsigned int)IsCenterHollow);
                    return (unsigned int)IsCenterHollow;
                  }
                }
                else
                {
                  if ( a3 != 18 )
                  {
                    v12 = 3481LL;
                    goto LABEL_45;
                  }
                  IsCenterHollow = CNineGridBrushGeneratedT<CNineGridBrush,CBrush>::SetBottomInsetScale(
                                     (__int64)a1,
                                     *(float *)a4);
                  if ( IsCenterHollow < 0 )
                  {
                    v12 = 3482LL;
                    goto LABEL_46;
                  }
                }
              }
              else
              {
                if ( a3 != 18 )
                {
                  v12 = 3476LL;
                  goto LABEL_45;
                }
                IsCenterHollow = CNineGridBrushGeneratedT<CNineGridBrush,CBrush>::SetRightInsetScale(
                                   (__int64)a1,
                                   *(float *)a4);
                if ( IsCenterHollow < 0 )
                {
                  v12 = 3477LL;
                  goto LABEL_46;
                }
              }
            }
            else
            {
              if ( a3 != 18 )
              {
                v12 = 3471LL;
                goto LABEL_45;
              }
              IsCenterHollow = CNineGridBrushGeneratedT<CNineGridBrush,CBrush>::SetTopInsetScale(
                                 (__int64)a1,
                                 *(float *)a4);
              if ( IsCenterHollow < 0 )
              {
                v12 = 3472LL;
                goto LABEL_46;
              }
            }
          }
          else
          {
            if ( a3 != 18 )
            {
              v12 = 3466LL;
              goto LABEL_45;
            }
            IsCenterHollow = CNineGridBrushGeneratedT<CNineGridBrush,CBrush>::SetLeftInsetScale(
                               (__int64)a1,
                               *(float *)a4);
            if ( IsCenterHollow < 0 )
            {
              v12 = 3467LL;
              goto LABEL_46;
            }
          }
        }
        else
        {
          if ( a3 != 18 )
          {
            v12 = 3461LL;
            goto LABEL_45;
          }
          IsCenterHollow = CNineGridBrushGeneratedT<CNineGridBrush,CBrush>::SetBottomInset((__int64)a1, *(float *)a4);
          if ( IsCenterHollow < 0 )
          {
            v12 = 3462LL;
            goto LABEL_46;
          }
        }
      }
      else
      {
        if ( a3 != 18 )
        {
          v12 = 3456LL;
          goto LABEL_45;
        }
        IsCenterHollow = CNineGridBrushGeneratedT<CNineGridBrush,CBrush>::SetRightInset(a1, *(float *)a4);
        if ( IsCenterHollow < 0 )
        {
          v12 = 3457LL;
          goto LABEL_46;
        }
      }
    }
    else
    {
      if ( a3 != 18 )
      {
        v12 = 3451LL;
        goto LABEL_45;
      }
      IsCenterHollow = CNineGridBrushGeneratedT<CNineGridBrush,CBrush>::SetTopInset(a1, *(float *)a4);
      if ( IsCenterHollow < 0 )
      {
        v12 = 3452LL;
        goto LABEL_46;
      }
    }
  }
  else
  {
    if ( a3 != 18 )
    {
      v12 = 3446LL;
      goto LABEL_45;
    }
    IsCenterHollow = CNineGridBrushGeneratedT<CNineGridBrush,CBrush>::SetLeftInset(a1, *(float *)a4);
    if ( IsCenterHollow < 0 )
    {
      v12 = 3447LL;
      goto LABEL_46;
    }
  }
  return 0LL;
}
