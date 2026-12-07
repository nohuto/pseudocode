/*
 * XREFs of ?NotifyInvalidResource@CCaptureRenderTarget@@UEAAXPEBVIDeviceResource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseRenderingResources@CCaptureRenderTarget@@IEAAXXZ
 */

void __fastcall CCaptureRenderTarget::NotifyInvalidResource(void ***this, const struct IDeviceResource *a2)
{
  CCaptureRenderTarget::ReleaseRenderingResources(this - 296);
}
