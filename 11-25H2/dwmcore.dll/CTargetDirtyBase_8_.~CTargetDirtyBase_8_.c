/*
 * XREFs of ??1?$CTargetDirtyBase@$07@@QEAA@XZ
 * Callers:
 *     ??1CDDARenderTarget@@UEAA@XZ
 *     ??1CDDisplayRenderTarget@@MEAA@XZ
 *     ??1CLegacyRenderTarget@@MEAA@XZ
 *     ??1COffScreenRenderTarget@@MEAA@XZ
 *     ??1CRemoteAppRenderTarget@@MEAA@XZ
 *     ??1CRemoteRenderTarget@@MEAA@XZ
 * Callees:
 *     ??1?$unique_ptr@VCRegion@@U?$default_delete@VCRegion@@@std@@@std@@QEAA@XZ
 *     ??1COcclusionContext@@QEAA@XZ
 */

FastRegion::CRegion **__fastcall CTargetDirtyBase<8>::~CTargetDirtyBase<8>(__int64 a1)
{
  COcclusionContext::~COcclusionContext((COcclusionContext *)(a1 + 472));
  return std::unique_ptr<CRegion>::~unique_ptr<CRegion>((FastRegion::CRegion ***)(a1 + 464));
}
