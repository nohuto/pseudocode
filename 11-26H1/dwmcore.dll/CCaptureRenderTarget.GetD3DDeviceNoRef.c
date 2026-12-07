/*
 * XREFs of ?GetD3DDeviceNoRef@CCaptureRenderTarget@@IEAAPEAVCD3DDevice@@XZ
 * Callers:
 *     ?CheckOcclusionState@CCaptureRenderTarget@@UEAAJ_N@Z
 *     ?Present@CCaptureRenderTarget@@MEAAJXZ
 *     ?ReadyForRender@CCaptureRenderTarget@@MEAA_NXZ
 *     ?SendWindowedSwapChainMetadata@CCaptureRenderTarget@@IEAAJXZ
 * Callees:
 *     ?GetD3DDeviceNoRef@CDeviceManager@CCaptureRenderTarget@@QEAAPEAVCD3DDevice@@AEBU_LUID@@PEAUIFlipProducer@@@Z
 */

struct CD3DDevice *__fastcall CCaptureRenderTarget::GetD3DDeviceNoRef(CCaptureRenderTarget *this)
{
  return CCaptureRenderTarget::CDeviceManager::GetD3DDeviceNoRef(
           (struct CD3DDevice **)this + 297,
           (const struct _LUID *)this + 298,
           *((struct IFlipProducer **)this + 334));
}
