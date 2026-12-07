/*
 * XREFs of ??1?$CAutoMemPtr@V_ApplicationCameraState@PrivacyFlyoutHelper@@@@QEAA@XZ
 * Callers:
 *     _PrivacyFlyoutHelper::_UpdateAppCameraUsageWithLock_::_1_::dtor$0
 * Callees:
 *     ??$Destroy@V_ApplicationCameraState@PrivacyFlyoutHelper@@@CTContainer_PolicyNewMem@@SAXPEAV_ApplicationCameraState@PrivacyFlyoutHelper@@@Z
 */

void __fastcall CAutoMemPtr<PrivacyFlyoutHelper::_ApplicationCameraState>::~CAutoMemPtr<PrivacyFlyoutHelper::_ApplicationCameraState>(
        PrivacyFlyoutHelper::_ApplicationCameraState **a1)
{
  PrivacyFlyoutHelper::_ApplicationCameraState *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CTContainer_PolicyNewMem::Destroy<PrivacyFlyoutHelper::_ApplicationCameraState>(v2);
}
