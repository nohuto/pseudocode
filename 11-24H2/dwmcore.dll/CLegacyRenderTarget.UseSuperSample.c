/*
 * XREFs of ?UseSuperSample@CLegacyRenderTarget@@UEBA_NXZ
 * Callers:
 *     ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?GetInflation@?$CTargetDirtyBase@$07@@IEBAMXZ
 *     ?RenderDirtyRegion@CLegacyRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 *     ?RenderDirtyRegion@CLegacyStereoRenderTarget@@MEAAJPEAVCDrawingContext@@PEAVCComposeTop@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CLegacyRenderTarget::UseSuperSample(CLegacyRenderTarget *this)
{
  return !*((_BYTE *)this + 19217) && *((_BYTE *)this + 30693);
}
