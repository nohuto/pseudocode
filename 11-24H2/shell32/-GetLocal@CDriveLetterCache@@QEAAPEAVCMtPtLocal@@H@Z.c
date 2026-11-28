/*
 * XREFs of ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180161F40
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180020F10 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z @ 0x1805AECBC (-_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1805B2304 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1805B3334 (-HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1805B3550 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1805B4B40 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1805B4CF8 (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

struct CMtPtLocal *__fastcall CDriveLetterCache::GetLocal(CDriveLetterCache *this, unsigned int a2)
{
  __int64 v2; // r8
  char *v3; // rax

  v2 = 0LL;
  if ( a2 <= 0x19 )
  {
    v3 = (char *)this + 32 * (int)a2;
    if ( v3 )
    {
      if ( *(_QWORD *)v3 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 48LL));
        return *(struct CMtPtLocal **)v3;
      }
    }
  }
  return (struct CMtPtLocal *)v2;
}
