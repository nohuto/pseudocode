/*
 * XREFs of ??$Destroy@V_ApplicationCameraState@PrivacyFlyoutHelper@@@CTContainer_PolicyNewMem@@SAXPEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@Z
 * Callers:
 *     ??1?$CAutoMemPtr@V_ApplicationCameraState@PrivacyFlyoutHelper@@@@QEAA@XZ
 *     ??1?$CSimplePointerArray@V_ApplicationCameraState@PrivacyFlyoutHelper@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@@@@QEAA@XZ
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z
 * Callees:
 *     ??1_ApplicationCameraState@PrivacyFlyoutHelper@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CTContainer_PolicyNewMem::Destroy<PrivacyFlyoutHelper::_ApplicationCameraState>(
        PrivacyFlyoutHelper::_ApplicationCameraState *a1)
{
  if ( a1 )
  {
    PrivacyFlyoutHelper::_ApplicationCameraState::~_ApplicationCameraState(a1);
    operator delete(a1, (const struct std::nothrow_t *)0x40);
  }
}
