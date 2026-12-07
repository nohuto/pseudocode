/*
 * XREFs of ?NotifyInvalidResource@?$CDeviceResourceTable@VCD3DPixelShader@@VCLinkedShader@@@@EEAAXPEBVIDeviceResource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseResource@?$CDeviceResourceTable@VCD3DPixelShader@@VCLinkedShader@@@@AEAAXPEBVIDeviceResource@@@Z
 */

// attributes: thunk
__int64 __fastcall CDeviceResourceTable<CD3DPixelShader,CLinkedShader>::NotifyInvalidResource(__int64 a1, __int64 a2)
{
  return CDeviceResourceTable<CD3DPixelShader,CLinkedShader>::ReleaseResource(a1, a2);
}
