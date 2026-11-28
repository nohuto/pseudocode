/*
 * XREFs of ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x180156534
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180020F10 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1801564E8 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801D6330 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x18021DFA4 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x18022A35C (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x18022AB8C (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x1802FDDDC (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z @ 0x1805B2018 (-_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x1805B2210 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x1805B2954 (-_InitNetDrivesHelper@CMountPoint@@CAJK@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805B38B8 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     <none>
 */

struct CDriveLetterData *__fastcall CDriveLetterCache::GetDriveLetterData(CDriveLetterCache *this, unsigned int a2)
{
  struct CDriveLetterData *result; // rax

  result = 0LL;
  if ( a2 <= 0x19 )
    return (CDriveLetterCache *)((char *)this + 32 * (int)a2);
  return result;
}
