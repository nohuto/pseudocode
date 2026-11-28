/*
 * XREFs of IsSHELL32_SHIsVirtualDevicePresent @ 0x180242384
 * Callers:
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x18017B93C (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 *     ?IsEmulatedPhoneSDCard@CMtPtLocal@@UEAAHXZ @ 0x1801A5E60 (-IsEmulatedPhoneSDCard@CMtPtLocal@@UEAAHXZ.c)
 *     GetSystemDefault @ 0x180223F70 (GetSystemDefault.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x1805C3B68 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 *     ?_TryVirtualDiscImageDriveEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEA_N@Z @ 0x1805C5E1C (-_TryVirtualDiscImageDriveEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEA_N@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA078 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA59C (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1805CAD50 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x1805DC11C (-CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z.c)
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x1805DC4C0 (-IsPinRequired@CEfsUtil@@QEAAJPEAH@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18023E37D (ApiSetQueryApiSetPresence_0.c)
 */

char IsSHELL32_SHIsVirtualDevicePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18075ED10 == 1 )
    return 1;
  if ( dword_18075ED10 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"PR", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_18075ED10 = 2 - (v1 != 0);
  return result;
}
