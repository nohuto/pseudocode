/*
 * XREFs of ??1?$CAutoMemPtr@V_ApplicationCameraState@PrivacyFlyoutHelper@@@@QEAA@XZ @ 0x18035E694
 * Callers:
 *     _PrivacyFlyoutHelper::_UpdateAppCameraUsageWithLock_::_1_::dtor$0 @ 0x1803C3A6A (_PrivacyFlyoutHelper--_UpdateAppCameraUsageWithLock_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoMemPtr<PrivacyFlyoutHelper::_ApplicationCameraState>::~CAutoMemPtr<PrivacyFlyoutHelper::_ApplicationCameraState>(
        PrivacyFlyoutHelper::_ApplicationCameraState **a1)
{
  PrivacyFlyoutHelper::_ApplicationCameraState *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CTContainer_PolicyNewMem::Destroy<PrivacyFlyoutHelper::_ApplicationCameraState>(v2);
}
