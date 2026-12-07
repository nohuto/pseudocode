/*
 * XREFs of ?GetDeviceTransform@CLegacyRenderTarget@@UEBAAEBVCMILMatrix@@XZ
 * Callers:
 *     ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?GetDeviceTransform@CLegacyRenderTarget@@WEI@EBAAEBVCMILMatrix@@XZ
 *     ?Render@CLegacyRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     <none>
 */

const struct CMILMatrix *__fastcall CLegacyRenderTarget::GetDeviceTransform(CLegacyRenderTarget *this)
{
  __int64 v1; // rax

  v1 = 30484LL;
  if ( *((_BYTE *)this + 19217) )
  {
    v1 = 30620LL;
  }
  return (CLegacyRenderTarget *)((char *)this + v1);
}
