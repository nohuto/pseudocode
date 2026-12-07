/*
 * XREFs of ?_InitLocalDrive@CMountPoint@@CAJH@Z
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 * Callees:
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?Release@CVolume@@QEAAKXZ
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CMountPoint::_InitLocalDrive(unsigned int a1)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rax
  struct CMtPtLocal *Local; // rax
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rax
  CVolume *v10; // [rsp+20h] [rbp-98h] BYREF
  WCHAR pszRoot; // [rsp+28h] [rbp-90h] BYREF
  WCHAR szVolumeName[10]; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int16 v13[46]; // [rsp+44h] [rbp-74h] BYREF

  PathBuildRootW(&pszRoot, a1);
  if ( GetVolumeNameForVolumeMountPointW(&pszRoot, szVolumeName, 0x32u) )
  {
    v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter(v2 + 7);
    v3 = Global_WindowsStorage_Untyped_MountPoint();
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v3 + 264), a1);
    if ( Local )
    {
      CMountPoint::Release(Local);
      v5 = 0;
    }
    else
    {
      v5 = -2147024882;
      if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 224)
        || (v6 = Global_WindowsStorage_Untyped_MountPoint(),
            CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create((HDPA *)(v6 + 224))) )
      {
        v10 = 0LL;
        v5 = CMtPtLocal::_CreateVolumeFromRegHelper(szVolumeName, v13, &v10);
        if ( v5 >= 0 )
        {
          v5 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, v10, v7);
          CVolume::Release(v10);
        }
      }
    }
    v8 = Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v5;
}
