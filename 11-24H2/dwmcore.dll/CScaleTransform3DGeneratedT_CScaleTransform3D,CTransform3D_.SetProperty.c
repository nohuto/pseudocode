/*
 * XREFs of ?SetProperty@?$CScaleTransform3DGeneratedT@VCScaleTransform3D@@VCTransform3D@@@@MEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetCacheInvalidationThresholdMinimum@?$CImageLegacyMilBrushGeneratedT@VCImageLegacyMilBrush@@VCLegacyMilBrush@@@@QEAAJM@Z
 *     ?SetCenterX@?$CScaleTransform3DGeneratedT@VCScaleTransform3D@@VCTransform3D@@@@QEAAJM@Z
 *     ?SetCenterX@?$CScaleTransformGeneratedT@VCScaleTransform@@VCTransform@@@@QEAAJM@Z
 *     ?SetCenterY@?$CScaleTransform3DGeneratedT@VCScaleTransform3D@@VCTransform3D@@@@QEAAJM@Z
 *     ?SetCenterZ@?$CScaleTransform3DGeneratedT@VCScaleTransform3D@@VCTransform3D@@@@QEAAJM@Z
 *     ?SetScaleX@?$CScaleTransformGeneratedT@VCScaleTransform@@VCTransform@@@@QEAAJM@Z
 */

__int64 __fastcall CScaleTransform3DGeneratedT<CScaleTransform3D,CTransform3D>::SetProperty(
        float *a1,
        int a2,
        int a3,
        float *a4)
{
  unsigned int v4; // ebx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  signed __int32 v10; // eax
  unsigned int v12; // [rsp+20h] [rbp-18h]

  if ( a3 == 18 )
  {
    v5 = a2 - 1;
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
                v4 = -2147024809;
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x188Du, 0LL);
                return v4;
              }
              v10 = CScaleTransform3DGeneratedT<CScaleTransform3D,CTransform3D>::SetCenterZ(a1, *a4);
              v4 = v10;
              if ( v10 >= 0 )
              {
                return v4;
              }
              v12 = 6281;
            }
            else
            {
              v10 = CScaleTransform3DGeneratedT<CScaleTransform3D,CTransform3D>::SetCenterY(a1, *a4);
              v4 = v10;
              if ( v10 >= 0 )
              {
                return v4;
              }
              v12 = 6277;
            }
          }
          else
          {
            v10 = CScaleTransform3DGeneratedT<CScaleTransform3D,CTransform3D>::SetCenterX(a1, *a4);
            v4 = v10;
            if ( v10 >= 0 )
            {
              return v4;
            }
            v12 = 6273;
          }
        }
        else
        {
          v10 = CScaleTransformGeneratedT<CScaleTransform,CTransform>::SetCenterX(a1, *a4);
          v4 = v10;
          if ( v10 >= 0 )
          {
            return v4;
          }
          v12 = 6269;
        }
      }
      else
      {
        v10 = CImageLegacyMilBrushGeneratedT<CImageLegacyMilBrush,CLegacyMilBrush>::SetCacheInvalidationThresholdMinimum(
                a1,
                *a4);
        v4 = v10;
        if ( v10 >= 0 )
        {
          return v4;
        }
        v12 = 6265;
      }
    }
    else
    {
      v10 = CScaleTransformGeneratedT<CScaleTransform,CTransform>::SetScaleX(a1, *a4);
      v4 = v10;
      if ( v10 >= 0 )
      {
        return v4;
      }
      v12 = 6261;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v12, 0LL);
    return v4;
  }
  v4 = -2147024809;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x1892u, 0LL);
  return v4;
}
