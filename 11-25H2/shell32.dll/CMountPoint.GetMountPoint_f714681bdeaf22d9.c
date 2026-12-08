/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z
 *     PathGetClusterSize
 *     SHGetDriveMedia
 * Callees:
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@0@Z
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMountPoint::GetMountPoint(WCHAR *a1, int a2, _EVENT_DATA_DESCRIPTOR *a3)
{
  struct CMountPoint *Ptr; // rbx
  int DriveNumberW; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  ULONGLONG v10; // rcx
  unsigned int v11; // ebx
  _RTL_RUN_ONCE *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  BOOL IsDriveLetter; // eax
  int v17; // ecx
  __int64 v18; // rcx
  RTL_SRWLOCK *v19; // rax
  int VolumePathNameAndCachedMountPoint; // eax
  RTL_SRWLOCK *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v26; // edi
  __int64 v27; // [rsp+20h] [rbp-E0h]
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer((__int64)a1, &Shell32_MountPoint_GetMountPoint_Start, (__int64)a3, 1u, &v28);
  }
  a3->Ptr = 0LL;
  Ptr = 0LL;
  v28.Ptr = 0LL;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW == -1 )
  {
    CMountPoint::GetSimulatedMountPointFromVolumeGuid((char *)a1, (struct CMountPoint **)&v28);
    Ptr = (struct CMountPoint *)v28.Ptr;
    goto LABEL_28;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
    CMountPoint::GetMountPointWithPathCache((struct CMountPoint **)&v28, a1, DriveNumberW, a2);
    v10 = v28.Ptr;
    v11 = v28.Ptr == 0 ? 0x80004005 : 0;
    v28.Ptr = 0LL;
    a3->Ptr = v10;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(v10, &Shell32_MountPoint_GetMountPoint_Stop, v9, 1u, &v29);
    }
    wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>((CMountPoint **)&v28);
    return v11;
  }
  v13 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v8);
  CCritSecDelayInitBase::Enter(v13 + 7);
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v14) + 1140) )
  {
    goto LABEL_26;
  }
  IsDriveLetter = CMountPoint::IsDriveLetter(a1);
  v17 = DriveNumberW;
  if ( IsDriveLetter )
  {
LABEL_25:
    CMountPoint::_GetMountPointForDriveLetter(v17, (struct CMountPoint **)&v28);
    Ptr = (struct CMountPoint *)v28.Ptr;
    goto LABEL_26;
  }
  if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
  {
    v17 = DriveNumberW;
    goto LABEL_25;
  }
  memset_0(pszPath, 0, 0x208uLL);
  v19 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_MountPoint(v18);
  VolumePathNameAndCachedMountPoint = CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
                                        v19 + 33,
                                        (char *)a1,
                                        a2,
                                        (char *)pszPath,
                                        v27,
                                        &v28,
                                        0LL);
  Ptr = (struct CMountPoint *)v28.Ptr;
  if ( VolumePathNameAndCachedMountPoint >= 0 )
  {
    if ( v28.Ptr )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl)
        || a2 != 1 )
      {
        goto LABEL_26;
      }
    }
    else
    {
      PathCchAddBackslash(pszPath, 0x104uLL);
      if ( CMountPoint::IsDriveLetter(pszPath) )
      {
        CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, (struct CMountPoint **)&v28);
      }
      else
      {
        v28.Ptr = 0LL;
        CMountPoint::_GetMountPointForFolder(pszPath, (struct CMtPtLocal **)&v28);
      }
      Ptr = (struct CMountPoint *)v28.Ptr;
      if ( !v28.Ptr || a2 != 1 )
      {
        goto LABEL_26;
      }
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
      {
        v22 = Global_WindowsStorage_Untyped_MountPoint(v15);
        CDriveLetterCache::AddPathLookupEntry((CDriveLetterCache *)(v22 + 264), (char *)a1, (char *)pszPath, Ptr);
        goto LABEL_26;
      }
    }
    v21 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_MountPoint(v15);
    CDriveLetterCache::CacheResolvedPath(v21 + 33, (char *)a1, pszPath, Ptr, 0);
  }
LABEL_26:
  v23 = Global_WindowsStorage_Untyped_MountPoint(v15);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v23 + 56));
LABEL_28:
  v26 = -2147467259;
  if ( Ptr )
  {
    a3->Ptr = (ULONGLONG)Ptr;
    v26 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v24, &Shell32_MountPoint_GetMountPoint_Stop, v25, 1u, &v29);
  }
  return v26;
}
