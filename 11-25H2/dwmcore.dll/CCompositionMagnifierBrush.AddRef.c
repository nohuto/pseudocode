/*
 * XREFs of ?AddRef@CCompositionMagnifierBrush@@WEI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$TValueResource@UD2D_RECT_F@@UtagMILCMD_RECTRESOURCE@@$0HO@@@UEAAKXZ
 */

__int64 __fastcall CCompositionMagnifierBrush::AddRef(__int64 a1)
{
  return TValueResource<D2D_RECT_F,tagMILCMD_RECTRESOURCE,126>::AddRef(a1 - 72);
}
