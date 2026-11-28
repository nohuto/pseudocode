/*
 * XREFs of ??1?$CAutoMemPtr@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@QEAA@XZ @ 0x1800C469C
 * Callers:
 *     _CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget_::_1_::dtor$3 @ 0x1803B5BD3 (_CSwitchThumbnailDeviceManager--_LoadPVLInfoForTarget_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo>::~CAutoMemPtr<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(
        _QWORD **a1)
{
  _QWORD *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CTContainer_PolicyNewMem::Destroy<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(v2);
}
