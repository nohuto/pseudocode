/*
 * XREFs of ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800B5830
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800B48A4 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180226864 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1805C47DC (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1805C9AF4 (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 * Callees:
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1800B5880 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800B58A4 (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 */

void __fastcall CDriveLetterCache::SetLocal(CDriveLetterCache *this, unsigned int a2, struct CMtPtLocal *a3)
{
  struct CMountPoint **v4; // rbx

  if ( a2 <= 0x19 )
  {
    v4 = (struct CMountPoint **)((char *)this + 32 * (int)a2);
    if ( v4 )
    {
      CDriveLetterCache::RemovePathLookupEntry(this, *v4);
      SafeRelease<CMtPtRemote>(v4);
      if ( a3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)a3 + 12);
        *v4 = a3;
      }
    }
  }
}
