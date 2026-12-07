/*
 * XREFs of ?SetProperty@?$CTranslateTransformGeneratedT@VCTranslateTransform@@VCTransform@@@@MEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetCacheInvalidationThresholdMinimum@?$CImageLegacyMilBrushGeneratedT@VCImageLegacyMilBrush@@VCLegacyMilBrush@@@@QEAAJM@Z
 *     ?SetScaleX@?$CScaleTransformGeneratedT@VCScaleTransform@@VCTransform@@@@QEAAJM@Z
 */

__int64 __fastcall CTranslateTransformGeneratedT<CTranslateTransform,CTransform>::SetProperty(
        float *a1,
        int a2,
        int a3,
        float *a4)
{
  int v4; // edx
  int v5; // eax
  unsigned int v6; // ebx
  DWORD v8; // r9d
  unsigned int v9; // [rsp+20h] [rbp-18h]

  if ( a3 != 18 )
  {
    v8 = -2147024809;
    v6 = -2147024809;
    v9 = 7301;
LABEL_7:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, v9, 0LL);
    return v6;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v5 = CScaleTransformGeneratedT<CScaleTransform,CTransform>::SetScaleX(a1, *a4);
    v6 = v5;
    if ( v5 >= 0 )
    {
      return v6;
    }
    v9 = 7288;
    goto LABEL_13;
  }
  if ( v4 != 1 )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x1C80u, 0LL);
    return v6;
  }
  v5 = CImageLegacyMilBrushGeneratedT<CImageLegacyMilBrush,CLegacyMilBrush>::SetCacheInvalidationThresholdMinimum(
         a1,
         *a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 7292;
LABEL_13:
    v8 = v5;
    goto LABEL_7;
  }
  return v6;
}
