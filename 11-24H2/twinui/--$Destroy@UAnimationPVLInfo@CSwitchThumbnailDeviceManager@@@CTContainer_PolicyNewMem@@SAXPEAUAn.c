/*
 * XREFs of ??$Destroy@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@CTContainer_PolicyNewMem@@SAXPEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@Z @ 0x18000DA38
 * Callers:
 *     ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x18000D678 (-_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z.c)
 *     ??1?$CAutoMemPtr@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@QEAA@XZ @ 0x1800C468C (--1-$CAutoMemPtr@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CTContainer_PolicyNewMem::Destroy<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( a1 )
  {
    v2 = (void *)a1[2];
    a1[2] = 0LL;
    CoTaskMemFree(v2);
    v3 = (void *)a1[1];
    a1[1] = 0LL;
    CoTaskMemFree(v3);
    operator delete(a1, (const struct std::nothrow_t *)0x18);
  }
}
