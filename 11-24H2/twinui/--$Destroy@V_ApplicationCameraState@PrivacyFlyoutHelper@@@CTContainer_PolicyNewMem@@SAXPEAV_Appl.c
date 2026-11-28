/*
 * XREFs of ??$Destroy@V_ApplicationCameraState@PrivacyFlyoutHelper@@@CTContainer_PolicyNewMem@@SAXPEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@Z @ 0x18035E198
 * Callers:
 *     ??1?$CSimplePointerArray@V_ApplicationCameraState@PrivacyFlyoutHelper@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@@@@QEAA@XZ @ 0x18010B464 (--1-$CSimplePointerArray@V_ApplicationCameraState@PrivacyFlyoutHelper@@VCTContainer_PolicyNewMem.c)
 *     ??1?$CAutoMemPtr@V_ApplicationCameraState@PrivacyFlyoutHelper@@@@QEAA@XZ @ 0x18035E694 (--1-$CAutoMemPtr@V_ApplicationCameraState@PrivacyFlyoutHelper@@@@QEAA@XZ.c)
 *     ?_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18035F110 (-_UpdateAppCameraUsageWithLock@PrivacyFlyoutHelper@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEB.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1_ApplicationCameraState@PrivacyFlyoutHelper@@QEAA@XZ @ 0x18035E740 (--1_ApplicationCameraState@PrivacyFlyoutHelper@@QEAA@XZ.c)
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
