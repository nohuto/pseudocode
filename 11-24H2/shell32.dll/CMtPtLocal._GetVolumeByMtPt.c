/*
 * XREFs of ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ
 * Callees:
 *     __security_check_cookie
 *     _GetVolumeNameForVolumeMountPointWithTimeout
 */

struct CVolume *__fastcall CMtPtLocal::_GetVolumeByMtPt(char *a1)
{
  __int64 v2; // rbx
  _DWORD *v3; // rax
  __int64 v4; // rsi
  __int64 i; // rdi
  int *v6; // rcx
  WCHAR String2[56]; // [rsp+20h] [rbp-88h] BYREF

  v2 = 0LL;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1124)
    && GetVolumeNameForVolumeMountPointWithTimeout(a1, (char *)String2) )
  {
    v3 = *(_DWORD **)(Global_WindowsStorage_Untyped_MountPoint() + 224);
    if ( v3 )
    {
      LODWORD(v3) = *v3;
    }
    v4 = (int)v3;
    for ( i = 0LL; ; ++i )
    {
      if ( i >= v4 )
      {
        return (struct CVolume *)v2;
      }
      v6 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 224);
      if ( v6 && i >= 0 && i < *v6 )
      {
        _mm_lfence();
        v2 = *(_QWORD *)(*((_QWORD *)v6 + 1) + 8 * i);
        if ( !v2 )
        {
          continue;
        }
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
