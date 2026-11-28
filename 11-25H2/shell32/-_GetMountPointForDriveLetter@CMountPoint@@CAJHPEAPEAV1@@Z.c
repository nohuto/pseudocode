/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18001DC84
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001CA18 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18001CD2C (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18001E2AC (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?GetMountPointAfterVolumeResolution@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@0I@Z @ 0x1805C72F4 (-GetMountPointAfterVolumeResolution@CMountPoint@@CA-AV-$com_ptr_t@VCMountPoint@@Uerr_returncode_.c)
 *     ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z @ 0x1805C7524 (-GetMountPointWithPathCache@CMountPoint@@CA-AV-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@w.c)
 *     ?TryGetMappedDriveMountPoint@CMountPoint@@CA?AV?$optional@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@@std@@HI@Z @ 0x1805C7CB4 (-TryGetMappedDriveMountPoint@CMountPoint@@CA-AV-$optional@V-$com_ptr_t@VCMountPoint@@Uerr_return.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18001DFBC (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x1800B48A4 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1800B5880 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800B58A4 (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800B6C34 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180116540 (-Release@CVolume@@QEAAKXZ.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x18014FE68 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18014FEB4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18015B720 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801E9EF4 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180226864 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x18022772C (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1805C449C (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1805C8AAC (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1805C8E58 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_InitLocalDrivesAsync@CMountPoint@@CAJXZ @ 0x1805C90A8 (-_InitLocalDrivesAsync@CMountPoint@@CAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(int a1, struct CMountPoint **a2)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  CVolume *v5; // rdi
  CVolume **v6; // rdx
  DWORD v7; // eax
  __int64 result; // rax
  const WCHAR *v9; // rax
  UINT DriveTypeW; // eax
  __int64 v11; // rax
  struct CMtPtLocal *Remote; // rax
  __int64 v13; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  CDriveLetterCache *v15; // rcx
  const unsigned __int16 *v16; // rax
  struct CVolume *VolumeByMtPt; // rax
  CVolume *v18; // rbx
  int v19; // r14d
  CMountPoint *v20; // rcx
  __int64 v21; // rax
  int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  char *v26; // rbx
  CVolume *v27; // [rsp+20h] [rbp-20h] BYREF
  WCHAR pszRoot; // [rsp+28h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = a1;
  if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(a1) )
  {
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1120) )
      CMountPoint::_InitNetDrives();
    v11 = Global_WindowsStorage_Untyped_MountPoint();
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v11 + 264), v3);
    goto LABEL_23;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1124) )
  {
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives();
    }
    else
    {
      CMountPoint::_InitLocalDrive(v3);
      v22 = 0;
      v23 = Global_WindowsStorage_Untyped_MountPoint();
      CCritSecDelayInitBase::Enter((PVOID)(v23 + 56));
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1128) )
      {
        v22 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1128) = 1;
      }
      v24 = Global_WindowsStorage_Untyped_MountPoint();
      LeaveCriticalSection((LPCRITICAL_SECTION)(v24 + 56));
      if ( v22 )
        CMountPoint::_InitLocalDrivesAsync();
    }
  }
  v4 = Global_WindowsStorage_Untyped_MountPoint();
  v5 = 0LL;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v6 = (CVolume **)(v4 + 32 * v3 + 264);
    if ( v6 )
    {
      if ( *v6 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v6 + 12, 1u);
        v5 = *v6;
      }
    }
  }
  v27 = v5;
  v7 = (1 << v3) & GetLogicalDrives();
  if ( !v5 )
  {
    if ( !v7 )
      goto LABEL_12;
    v9 = PathBuildRootW(&pszRoot, v3);
    DriveTypeW = GetDriveTypeW(v9);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
      goto LABEL_12;
    v27 = 0LL;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(&pszRoot, &v27) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(&pszRoot);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, v27);
      CVolume::Release(v27);
    }
    goto LABEL_29;
  }
  if ( !v7 )
  {
    v25 = Global_WindowsStorage_Untyped_MountPoint();
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v25 + 264), v3, 0LL);
    SafeRelease<CMtPtRemote>(&v27);
    v5 = v27;
  }
  if ( v5 && (*(unsigned int (__fastcall **)(CVolume *))(*(_QWORD *)v5 + 608LL))(v5) )
  {
    v13 = Global_WindowsStorage_Untyped_MountPoint();
    DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v13 + 264), v3);
    if ( DriveLetterData )
    {
      v26 = (char *)DriveLetterData + 8;
      CDriveLetterCache::RemovePathLookupEntry(v15, *((struct CMountPoint **)DriveLetterData + 1));
      SafeRelease<CMtPtRemote>(v26);
    }
    v16 = PathBuildRootW(&pszRoot, v3);
    VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v16);
    v18 = VolumeByMtPt;
    if ( VolumeByMtPt )
    {
      v19 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, VolumeByMtPt);
      CVolume::Release(v18);
    }
    else
    {
      v19 = CMtPtLocal::_CreateMtPtLocal(&pszRoot);
    }
    v20 = v5;
    v5 = 0LL;
    CMountPoint::Release(v20);
    if ( v19 >= 0 )
    {
LABEL_29:
      v21 = Global_WindowsStorage_Untyped_MountPoint();
      Remote = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v21 + 264), v3);
LABEL_23:
      v5 = Remote;
    }
  }
LABEL_12:
  result = 2147500037LL;
  if ( v5 )
  {
    *a2 = v5;
    return 0LL;
  }
  return result;
}
