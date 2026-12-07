/*
 * XREFs of IsSHELL32_SHIsVirtualDevicePresent
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z
 *     ?_TryVirtualDiscImageDriveEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEA_N@Z
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z
 *     ?IsEmulatedPhoneSDCard@CMtPtLocal@@UEAAHXZ
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z
 *     GetSystemDefault
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsSHELL32_SHIsVirtualDevicePresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_18075ED10 == 1 )
  {
    return 1;
  }
  if ( dword_18075ED10 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_18062CCE0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_18075ED10 = 2 - (Present != 0);
  return result;
}
