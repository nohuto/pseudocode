/*
 * XREFs of ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x18014FE68
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18001DC84 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18001DFBC (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?CompleteNetDriveDiscovery@CMountPoint@@CAJK@Z @ 0x1805C69C4 (-CompleteNetDriveDiscovery@CMountPoint@@CAJK@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA938 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1805CC7A0 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x1805CC88C (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 * Callees:
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1800B5880 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800B58A4 (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18014FEB4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 */

void __fastcall CDriveLetterCache::SetRemote(CDriveLetterCache *this, int a2, struct CMtPtRemote *a3)
{
  struct CDriveLetterData *DriveLetterData; // rax
  CDriveLetterCache *v5; // rcx
  CMountPoint **v6; // rdi

  DriveLetterData = CDriveLetterCache::GetDriveLetterData(this, a2);
  if ( DriveLetterData )
  {
    v6 = (CMountPoint **)((char *)DriveLetterData + 8);
    CDriveLetterCache::RemovePathLookupEntry(v5, *((struct CMountPoint **)DriveLetterData + 1));
    SafeRelease<CMtPtRemote>(v6);
    if ( a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a3 + 12);
      *v6 = a3;
    }
  }
}
