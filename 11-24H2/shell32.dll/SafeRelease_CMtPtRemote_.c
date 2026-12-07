/*
 * XREFs of ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z
 * Callers:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ
 */

CMountPoint *__fastcall SafeRelease<CMtPtRemote>(CMountPoint **a1)
{
  CMountPoint *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CMountPoint *)CMountPoint::Release(result);
  }
  return result;
}
