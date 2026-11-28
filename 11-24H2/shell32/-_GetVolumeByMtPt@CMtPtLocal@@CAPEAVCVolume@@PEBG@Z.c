/*
 * XREFs of ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800DB464
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180020F10 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800D9D00 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1805B1DC0 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800DB574 (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

struct CVolume *__fastcall CMtPtLocal::_GetVolumeByMtPt(unsigned __int16 *a1)
{
  __int64 v2; // rbx
  _DWORD *v3; // rax
  __int64 v4; // rsi
  __int64 i; // rdi
  int *v6; // rcx
  WCHAR String2[56]; // [rsp+20h] [rbp-88h] BYREF

  v2 = 0LL;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1124)
    && (unsigned int)GetVolumeNameForVolumeMountPointWithTimeout(a1, String2) )
  {
    v3 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint() + 224);
    if ( v3 )
      LODWORD(v3) = *v3;
    v4 = (int)v3;
    for ( i = 0LL; ; ++i )
    {
      if ( i >= v4 )
        return (struct CVolume *)v2;
      v6 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 224);
      if ( v6 && i >= 0 && i < *v6 )
      {
        _mm_lfence();
        v2 = *(_QWORD *)(*((_QWORD *)v6 + 1) + 8 * i);
        if ( !v2 )
          continue;
        if ( !lstrcmpiW(*(LPCWSTR *)(v2 + 8), String2) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v2 + 184));
          return (struct CVolume *)v2;
        }
      }
      v2 = 0LL;
    }
  }
  return (struct CVolume *)v2;
}
