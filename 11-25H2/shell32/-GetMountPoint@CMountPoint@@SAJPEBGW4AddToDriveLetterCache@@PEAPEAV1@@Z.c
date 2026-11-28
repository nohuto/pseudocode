/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001CA18
 * Callers:
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18001C8B0 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     PathGetClusterSize @ 0x180064234 (PathGetClusterSize.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x1801667F8 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1801DF9D0 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x18030FB80 (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180312AE8 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     SHGetDriveMedia @ 0x180313E40 (SHGetDriveMedia.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1803B3DD4 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1803D44B8 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180401620 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180403BC4 (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1805C726C (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1805C92E8 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA078 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1805CA29C (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA938 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18001DC84 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18001DFBC (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18008BEB8 (McGenEventWrite_EventWriteTransfer.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800B4C04 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x1801E22CC (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ @ 0x1801F1080 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ.c)
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180230350 (--1-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1805C670C (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z @ 0x1805C67E0 (-CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z.c)
 *     ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z @ 0x1805C7524 (-GetMountPointWithPathCache@CMountPoint@@CA-AV-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@w.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@0@Z @ 0x1805C7764 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1805C8568 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::GetMountPoint(WCHAR *a1, unsigned int a2, struct CMountPoint **a3)
{
  struct CMountPoint *v6; // rbx
  int DriveNumberW; // esi
  __int64 v8; // r8
  struct CMountPoint *v9; // rcx
  unsigned int v10; // ebx
  __int64 v12; // rax
  int IsDriveLetter; // eax
  int v14; // ecx
  __int64 v15; // rax
  int VolumePathNameAndCachedMountPoint; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int v22; // edi
  struct CMountPoint *v23[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v24[16]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(a1, &Shell32_MountPoint_GetMountPoint_Start, a3, 1LL, v23);
  *a3 = 0LL;
  v6 = 0LL;
  v23[0] = 0LL;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW == -1 )
  {
    CMountPoint::GetSimulatedMountPointFromVolumeGuid(a1, v23);
    v6 = v23[0];
    goto LABEL_28;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
    CMountPoint::GetMountPointWithPathCache(v23, a1, DriveNumberW);
    v9 = v23[0];
    v10 = v23[0] == 0LL ? 0x80004005 : 0;
    v23[0] = 0LL;
    *a3 = v9;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EventWriteTransfer(v9, &Shell32_MountPoint_GetMountPoint_Stop, v8, 1LL, v24);
    wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(v23);
    return v10;
  }
  v12 = Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter((PVOID)(v12 + 56));
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1140) )
    goto LABEL_26;
  IsDriveLetter = CMountPoint::IsDriveLetter(a1);
  v14 = DriveNumberW;
  if ( IsDriveLetter )
  {
LABEL_25:
    CMountPoint::_GetMountPointForDriveLetter(v14, v23);
    v6 = v23[0];
    goto LABEL_26;
  }
  if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
  {
    v14 = DriveNumberW;
    goto LABEL_25;
  }
  memset_0(pszPath, 0, 0x208uLL);
  v15 = Global_WindowsStorage_Untyped_MountPoint();
  VolumePathNameAndCachedMountPoint = CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
                                        v15 + 264,
                                        a1,
                                        a2,
                                        pszPath);
  v6 = v23[0];
  if ( VolumePathNameAndCachedMountPoint >= 0 )
  {
    if ( v23[0] )
    {
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl)
        || a2 != 1 )
      {
        goto LABEL_26;
      }
    }
    else
    {
      PathCchAddBackslash(pszPath, 0x104uLL);
      if ( (unsigned int)CMountPoint::IsDriveLetter(pszPath) )
      {
        CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, v23);
      }
      else
      {
        v23[0] = 0LL;
        CMountPoint::_GetMountPointForFolder(pszPath, v23);
      }
      v6 = v23[0];
      if ( !v23[0] || a2 != 1 )
        goto LABEL_26;
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
      {
        v18 = Global_WindowsStorage_Untyped_MountPoint();
        CDriveLetterCache::AddPathLookupEntry((CDriveLetterCache *)(v18 + 264), a1, pszPath, v6);
        goto LABEL_26;
      }
    }
    v17 = Global_WindowsStorage_Untyped_MountPoint();
    CDriveLetterCache::CacheResolvedPath((CDriveLetterCache *)(v17 + 264), a1, pszPath, v6, 0);
  }
LABEL_26:
  v19 = Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection((LPCRITICAL_SECTION)(v19 + 56));
LABEL_28:
  v22 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v22 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(v20, &Shell32_MountPoint_GetMountPoint_Stop, v21, 1LL, v24);
  return v22;
}
