/*
 * XREFs of ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z
 * Callers:
 *     ?_GetAndRemoveVolumeAndItsMtPts@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@PEAU_DPA@@@Z
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z
 *     ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z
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
