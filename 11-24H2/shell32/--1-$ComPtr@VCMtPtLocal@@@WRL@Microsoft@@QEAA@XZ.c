/*
 * XREFs of ??1?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAA@XZ @ 0x180235330
 * Callers:
 *     _CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition::IsOSVolumeProvisioned_::_1_::dtor$0 @ 0x1805F07D7 (_CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition--IsOSVolumeProvisioned_--_1_--dtor$0.c)
 *     _CMountPoint::HandleMountPointLocalEvent_::_1_::dtor$0 @ 0x1805F07E9 (_CMountPoint--HandleMountPointLocalEvent_--_1_--dtor$0.c)
 *     _CMountPoint::OnMountPointArrival_::_1_::dtor$2 @ 0x1805F5384 (_CMountPoint--OnMountPointArrival_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CMtPtLocal>::~ComPtr<CMtPtLocal>(CMountPoint **a1)
{
  return Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(a1);
}
