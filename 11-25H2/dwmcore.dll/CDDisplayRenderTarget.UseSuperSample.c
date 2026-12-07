/*
 * XREFs of ?UseSuperSample@CDDisplayRenderTarget@@UEBA_NXZ
 * Callers:
 *     ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CDDisplayRenderTarget::UseSuperSample(CDDisplayRenderTarget *this)
{
  bool result; // al

  result = 0;
  if ( !*((_BYTE *)this + 19225) )
  {
    return *((_BYTE *)this + 30701) != 0;
  }
  return result;
}
