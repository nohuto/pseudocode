/*
 * XREFs of ?GetDeviceTransform@CDDisplayRenderTarget@@UEBAAEBVCMILMatrix@@XZ
 * Callers:
 *     ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?GetDeviceTransform@CDDisplayRenderTarget@@WEI@EBAAEBVCMILMatrix@@XZ
 * Callees:
 *     <none>
 */

const struct CMILMatrix *__fastcall CDDisplayRenderTarget::GetDeviceTransform(CDDisplayRenderTarget *this)
{
  return (CDDisplayRenderTarget *)((char *)this + (*((_BYTE *)this + 19225) != 0 ? 30628LL : 30492LL));
}
