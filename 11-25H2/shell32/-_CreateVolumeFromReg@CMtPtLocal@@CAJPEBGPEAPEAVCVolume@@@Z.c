/*
 * XREFs of ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1805C449C
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18001DC84 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800B54D0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1805C83F4 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1805C8568 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800B6D44 (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1801BFA48 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromReg(char *a1, struct CVolume **a2)
{
  int v3; // ebx
  unsigned int v4; // r10d
  WCHAR pszSrch[10]; // [rsp+20h] [rbp-298h] BYREF
  unsigned __int16 v7[46]; // [rsp+34h] [rbp-284h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-228h] BYREF

  *a2 = 0LL;
  v3 = StringCchCopyW((char *)pszPath, 260LL, a1);
  if ( v3 >= 0 )
  {
    v3 = -2147467259;
    if ( PathCchAddBackslash(pszPath, v4) >= 0
      && GetVolumeNameForVolumeMountPointWithTimeout((char *)pszPath, (char *)pszSrch) )
    {
      return (unsigned int)CMtPtLocal::_CreateVolumeFromRegHelper(pszSrch, v7, a2);
    }
  }
  return (unsigned int)v3;
}
