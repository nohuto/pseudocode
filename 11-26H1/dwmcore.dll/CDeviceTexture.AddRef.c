/*
 * XREFs of ?AddRef@CDeviceTexture@@UEAAKXZ
 * Callers:
 *     ?AddRef@CCompositionDynamicTexture@@WFA@EAAKXZ
 *     ?AddRef@CCompositionMagnifierBrush@@WEI@EAAKXZ
 *     ?AddRef@CCrossAdapterTexture@@WHI@EAAKXZ
 *     ?AddRef@CCrossAdapterTexture@@WIA@EAAKXZ
 *     ?AddRef@CSysmemTexture@@WPA@EAAKXZ
 *     ?AddRef@CSysmemTexture@@WPI@EAAKXZ
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 */

__int64 __fastcall CDeviceTexture::AddRef(CDeviceTexture *this)
{
  return CMILRefCountImpl::AddReference((CDeviceTexture *)((char *)this + 8));
}
