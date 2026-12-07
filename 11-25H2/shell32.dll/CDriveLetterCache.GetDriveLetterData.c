/*
 * XREFs of ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z
 *     ?_InitNetDrives@CMountPoint@@CAJXZ
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJKAEAK0@Z
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z
 *     ?CompleteNetDriveDiscovery@CMountPoint@@CAJK@Z
 *     ?EnumerateNetDrives@CMountPoint@@CAJKAEAK0@Z
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z
 * Callees:
 *     <none>
 */

struct CDriveLetterData *__fastcall CDriveLetterCache::GetDriveLetterData(CDriveLetterCache *this, unsigned int a2)
{
  struct CDriveLetterData *result; // rax

  result = 0LL;
  if ( a2 <= 0x19 )
  {
    return (CDriveLetterCache *)((char *)this + 32 * (int)a2);
  }
  return result;
}
