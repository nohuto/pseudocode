/*
 * XREFs of ?IsBlackLight@CCompositionAmbientLight@@UEBA_NXZ
 * Callers:
 *     ?GetDestLightsArray@CLightStack@@QEBAJPEAVCVisual@@PEBVCVisualTree@@_N2AEAV?$DynArrayIANoCtor@PEAVCCompositionLight@@$02$0A@@@PEA_N@Z
 *     ?RetrieveCurrentLightBufferForContextNoRef@CLightStack@@QEAAJPEAVCDrawingContext@@PEBVCMILMatrix@@PEAPEAVCHwLightCollectionBuffer@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CCompositionAmbientLight::IsBlackLight(CCompositionAmbientLight *this)
{
  float v1; // xmm1_4

  v1 = *((float *)this + 68);
  return COERCE_FLOAT(COERCE_UNSIGNED_INT(v1 * *((float *)this + 64)) & _xmm) < 0.0000011920929
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(v1 * *((float *)this + 65)) & _xmm) < 0.0000011920929
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(v1 * *((float *)this + 66)) & _xmm) < 0.0000011920929;
}
