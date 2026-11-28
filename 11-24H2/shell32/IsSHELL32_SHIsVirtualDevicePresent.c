/*
 * XREFs of IsSHELL32_SHIsVirtualDevicePresent @ 0x180245A64
 * Callers:
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x1801833AC (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 *     ?IsEmulatedPhoneSDCard@CMtPtLocal@@UEAAHXZ @ 0x1801AC320 (-IsEmulatedPhoneSDCard@CMtPtLocal@@UEAAHXZ.c)
 *     GetSystemDefault @ 0x1802272F0 (GetSystemDefault.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x1805AE048 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 *     ?_TryVirtualDiscImageDriveEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEA_N@Z @ 0x1805B02FC (-_TryVirtualDiscImageDriveEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEA_N@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805B38B8 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805B3DDC (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1805B4590 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x1805C56D8 (-CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x1805C5A7C (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180241A5D (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHELL32_SHIsVirtualDevicePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180743BD0 == 1 )
    return 1;
  if ( dword_180743BD0 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"PR", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180743BD0 = 2 - (v1 != 0);
  return result;
}
