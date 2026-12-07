/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 * Callers:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?GetMountPointAfterVolumeResolution@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@0I@Z
 *     ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z
 *     ?TryGetMappedDriveMountPoint@CMountPoint@@CA?AV?$optional@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@@std@@HI@Z
 * Callees:
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ
 *     ?_InitLocalDrivesAsync@CMountPoint@@CAJXZ
 *     ?_InitNetDrives@CMountPoint@@CAJXZ
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?Release@CVolume@@QEAAKXZ
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(int a1, struct CMountPoint **a2)
{
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  CVolume *v7; // rdi
  CVolume **v8; // rdx
  DWORD v9; // eax
  __int64 v10; // rcx
  __int64 result; // rax
  const WCHAR *v12; // rax
  UINT DriveTypeW; // eax
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  struct CMtPtRemote *Remote; // rax
  __int64 v19; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  CDriveLetterCache *v21; // rcx
  char *v22; // rax
  struct CVolume *VolumeByMtPt; // rax
  __int64 v24; // r8
  CVolume *v25; // rbx
  int v26; // r14d
  CMountPoint *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // ebx
  __int64 v31; // rcx
  _RTL_RUN_ONCE *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  CMountPoint **v37; // rbx
  CVolume *v38; // [rsp+20h] [rbp-20h] BYREF
  WCHAR pszRoot; // [rsp+28h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = a1;
  if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(a1) )
  {
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1120) )
    {
      CMountPoint::_InitNetDrives();
    }
    v17 = Global_WindowsStorage_Untyped_MountPoint(v16);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v17 + 264), v3);
    goto LABEL_23;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1124) )
  {
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives(v29);
    }
    else
    {
      CMountPoint::_InitLocalDrive(v3);
      v30 = 0;
      v32 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v31);
      CCritSecDelayInitBase::Enter(v32 + 7);
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v33) + 1128) )
      {
        v30 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v34) + 1128) = 1;
      }
      v35 = Global_WindowsStorage_Untyped_MountPoint(v34);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v35 + 56));
      if ( v30 )
      {
        CMountPoint::_InitLocalDrivesAsync();
      }
    }
  }
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  v7 = 0LL;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v8 = (CVolume **)(v6 + 32 * v3 + 264);
    if ( v8 )
    {
      if ( *v8 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v8 + 12, 1u);
        v7 = *v8;
      }
    }
  }
  v38 = v7;
  v9 = (1 << v3) & GetLogicalDrives();
  if ( !v7 )
  {
    if ( !v9 )
    {
      goto LABEL_12;
    }
    v12 = PathBuildRootW(&pszRoot, v3);
    DriveTypeW = GetDriveTypeW(v12);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
    {
      goto LABEL_12;
    }
    v38 = 0LL;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg((char *)&pszRoot, &v38) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(&pszRoot);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, v38, v14);
      CVolume::Release(v38);
    }
    goto LABEL_29;
  }
  if ( !v9 )
  {
    v36 = Global_WindowsStorage_Untyped_MountPoint((unsigned int)v3);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v36 + 264), v3, 0LL);
    SafeRelease<CMtPtRemote>(&v38);
    v7 = v38;
  }
  if ( v7 && (*(unsigned int (__fastcall **)(CVolume *))(*(_QWORD *)v7 + 608LL))(v7) )
  {
    v19 = Global_WindowsStorage_Untyped_MountPoint(v10);
    DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v19 + 264), v3);
    if ( DriveLetterData )
    {
      v37 = (CMountPoint **)((char *)DriveLetterData + 8);
      CDriveLetterCache::RemovePathLookupEntry(v21, *((struct CMountPoint **)DriveLetterData + 1));
      SafeRelease<CMtPtRemote>(v37);
    }
    v22 = (char *)PathBuildRootW(&pszRoot, v3);
    VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v22);
    v25 = VolumeByMtPt;
    if ( VolumeByMtPt )
    {
      v26 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, VolumeByMtPt, v24);
      CVolume::Release(v25);
    }
    else
    {
      v26 = CMtPtLocal::_CreateMtPtLocal(&pszRoot);
    }
    v27 = v7;
    v7 = 0LL;
    CMountPoint::Release(v27);
    if ( v26 >= 0 )
    {
LABEL_29:
      v28 = Global_WindowsStorage_Untyped_MountPoint(v15);
      Remote = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v28 + 264), v3);
LABEL_23:
      v7 = Remote;
    }
  }
LABEL_12:
  result = 2147500037LL;
  if ( v7 )
  {
    *a2 = v7;
    return 0LL;
  }
  return result;
}
