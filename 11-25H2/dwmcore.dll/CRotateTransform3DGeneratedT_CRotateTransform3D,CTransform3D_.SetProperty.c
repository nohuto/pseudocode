/*
 * XREFs of ?SetProperty@?$CRotateTransform3DGeneratedT@VCRotateTransform3D@@VCTransform3D@@@@MEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetAxisY@?$CRotateTransform3DGeneratedT@VCRotateTransform3D@@VCTransform3D@@@@QEAAJM@Z
 *     ?SetAxisZ@?$CRotateTransform3DGeneratedT@VCRotateTransform3D@@VCTransform3D@@@@QEAAJM@Z
 *     ?SetCacheInvalidationThresholdMinimum@?$CImageLegacyMilBrushGeneratedT@VCImageLegacyMilBrush@@VCLegacyMilBrush@@@@QEAAJM@Z
 *     ?SetCenterY@?$CScaleTransform3DGeneratedT@VCScaleTransform3D@@VCTransform3D@@@@QEAAJM@Z
 *     ?SetCenterZ@?$CRotateTransform3DGeneratedT@VCRotateTransform3D@@VCTransform3D@@@@QEAAJM@Z
 *     ?SetCenterZ@?$CScaleTransform3DGeneratedT@VCScaleTransform3D@@VCTransform3D@@@@QEAAJM@Z
 *     ?SetScaleX@?$CScaleTransformGeneratedT@VCScaleTransform@@VCTransform@@@@QEAAJM@Z
 */

__int64 __fastcall CRotateTransform3DGeneratedT<CRotateTransform3D,CTransform3D>::SetProperty(
        float *a1,
        int a2,
        int a3,
        float *a4)
{
  int v4; // edx
  int v5; // eax
  unsigned int v6; // ebx
  DWORD v8; // r9d
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  unsigned int v14; // [rsp+20h] [rbp-18h]

  if ( a3 != 18 )
  {
    v8 = -2147024809;
    v6 = -2147024809;
    v14 = 5949;
LABEL_6:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, v14, 0LL);
    return v6;
  }
  v4 = a2 - 1;
  if ( v4 )
  {
    v9 = v4 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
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
                v6 = -2147024809;
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x1738u, 0LL);
                return v6;
              }
              v5 = CRotateTransform3DGeneratedT<CRotateTransform3D,CTransform3D>::SetCenterZ(a1, *a4);
              v6 = v5;
              if ( v5 >= 0 )
              {
                return v6;
              }
              v14 = 5940;
            }
            else
            {
              v5 = CScaleTransform3DGeneratedT<CScaleTransform3D,CTransform3D>::SetCenterZ(a1, *a4);
              v6 = v5;
              if ( v5 >= 0 )
              {
                return v6;
              }
              v14 = 5936;
            }
          }
          else
          {
            v5 = CScaleTransform3DGeneratedT<CScaleTransform3D,CTransform3D>::SetCenterY(a1, *a4);
            v6 = v5;
            if ( v5 >= 0 )
            {
              return v6;
            }
            v14 = 5932;
          }
        }
        else
        {
          v5 = CRotateTransform3DGeneratedT<CRotateTransform3D,CTransform3D>::SetAxisZ(a1, *a4);
          v6 = v5;
          if ( v5 >= 0 )
          {
            return v6;
          }
          v14 = 5928;
        }
      }
      else
      {
        v5 = CRotateTransform3DGeneratedT<CRotateTransform3D,CTransform3D>::SetAxisY(a1, *a4);
        v6 = v5;
        if ( v5 >= 0 )
        {
          return v6;
        }
        v14 = 5924;
      }
    }
    else
    {
      v5 = CImageLegacyMilBrushGeneratedT<CImageLegacyMilBrush,CLegacyMilBrush>::SetCacheInvalidationThresholdMinimum(
             a1,
             *a4);
      v6 = v5;
      if ( v5 >= 0 )
      {
        return v6;
      }
      v14 = 5920;
    }
    goto LABEL_28;
  }
  v5 = CScaleTransformGeneratedT<CScaleTransform,CTransform>::SetScaleX(a1, *a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v14 = 5916;
LABEL_28:
    v8 = v5;
    goto LABEL_6;
  }
  return v6;
}
