/*
 * XREFs of ?AddRef@?$TValueResource@UD2D_RECT_F@@UtagMILCMD_RECTRESOURCE@@$0HO@@@UEAAKXZ
 * Callers:
 *     ?AddRef@CCompositionDynamicTexture@@WFA@EAAKXZ
 *     ?AddRef@CCompositionMagnifierBrush@@WEI@EAAKXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

__int64 __fastcall TValueResource<D2D_RECT_F,tagMILCMD_RECTRESOURCE,126>::AddRef(__int64 a1)
{
  return CMILRefCountImpl::AddReference((CMILRefCountImpl *)(a1 + 8));
}
