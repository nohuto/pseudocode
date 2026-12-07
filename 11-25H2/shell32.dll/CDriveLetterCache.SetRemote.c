/*
 * XREFs of ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z
 * Callers:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 *     ?CompleteNetDriveDiscovery@CMountPoint@@CAJK@Z
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z
 * Callees:
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z
 */

void __fastcall CDriveLetterCache::SetRemote(CDriveLetterCache *this, unsigned int a2, struct CMtPtRemote *a3)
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
