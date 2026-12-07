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
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@0@Z
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall CMountPoint::GetMountPoint(WCHAR *a1, int a2, struct CMountPoint **a3)
{
  struct CMountPoint *v6; // rdi
  int DriveNumberW; // r14d
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ebx
  _RTL_RUN_ONCE *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  BOOL IsDriveLetter; // eax
  int v16; // ecx
  __int64 v17; // rax
  unsigned __int16 *v18; // r13
  unsigned int v19; // ebx
  WCHAR *v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  CMountPoint *v25; // r9
  int v26; // eax
  BOOL VolumePathNameW; // eax
  __int64 v28; // rcx
  RTL_SRWLOCK *v29; // rax
  int VolumePathNameAndCachedMountPoint; // eax
  __int64 v31; // rax
  RTL_SRWLOCK *v32; // rax
  struct CMountPoint **v33; // [rsp+20h] [rbp-E0h]
  struct CMountPoint *v34; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR szVolumePathName[264]; // [rsp+270h] [rbp+170h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer((__int64)a1, &Shell32_MountPoint_GetMountPoint_Start, (__int64)a3, 1u, &v35);
  }
  *a3 = 0LL;
  v6 = 0LL;
  v34 = 0LL;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW == -1 )
  {
    CMountPoint::GetSimulatedMountPointFromVolumeGuid((char *)a1, &v34);
    v6 = v34;
    goto LABEL_5;
  }
  memset_0(szVolumePathName, 0, 0x208uLL);
  v18 = 0LL;
  v19 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
LABEL_10:
    v12 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v20);
    CCritSecDelayInitBase::Enter(v12 + 7);
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v13) + 1140) )
    {
      IsDriveLetter = CMountPoint::IsDriveLetter(a1);
      v16 = DriveNumberW;
      if ( IsDriveLetter )
      {
LABEL_12:
        CMountPoint::_GetMountPointForDriveLetter(v16, &v34);
        v6 = v34;
        goto LABEL_13;
      }
      if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
      {
        v16 = DriveNumberW;
        goto LABEL_12;
      }
      memset_0(pszPath, 0, 0x208uLL);
      v29 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_MountPoint(v28);
      VolumePathNameAndCachedMountPoint = CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
                                            v29 + 33,
                                            (char *)a1,
                                            a2,
                                            (char *)pszPath,
                                            (__int64)v33,
                                            &v34,
                                            v18);
      v6 = v34;
      if ( VolumePathNameAndCachedMountPoint >= 0 )
      {
        if ( v34 )
        {
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl)
            || a2 != 1 )
          {
            goto LABEL_13;
          }
        }
        else
        {
          PathCchAddBackslash(pszPath, 0x104uLL);
          if ( CMountPoint::IsDriveLetter(pszPath) )
          {
            CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v34);
          }
          else
          {
            v34 = 0LL;
            CMountPoint::_GetMountPointForFolder(pszPath, &v34);
          }
          v6 = v34;
          if ( !v34 || a2 != 1 )
          {
            goto LABEL_13;
          }
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
          {
            v31 = Global_WindowsStorage_Untyped_MountPoint(v14);
            CDriveLetterCache::AddPathLookupEntry((CDriveLetterCache *)(v31 + 264), (char *)a1, (char *)pszPath, v6);
            goto LABEL_13;
          }
        }
        v32 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_MountPoint(v14);
        CDriveLetterCache::CacheResolvedPath(v32 + 33, (char *)a1, pszPath, v6, v19);
      }
    }
LABEL_13:
    v17 = Global_WindowsStorage_Untyped_MountPoint(v14);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v17 + 56));
    goto LABEL_5;
  }
  v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockShared((RTL_SRWLOCK **)&v35, (RTL_SRWLOCK *)(v21 + 1104));
  v19 = *(_DWORD *)(v21 + 1112);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v35);
  if ( CMountPoint::IsDriveLetter(a1)
    || *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v22) + 1140)
    || (memset_0(pszPath, 0, 0x208uLL),
        v24 = Global_WindowsStorage_Untyped_MountPoint(v23),
        v26 = CDriveLetterCache::TryLookupCachedMountPointShared(
                (CDriveLetterCache *)(v24 + 264),
                a1,
                pszPath,
                v25,
                &v34),
        v6 = v34,
        v26 < 0)
    || !v34 )
  {
    if ( !CMountPoint::IsDriveLetter(a1) )
    {
      VolumePathNameW = GetVolumePathNameW(a1, szVolumePathName, 0x104u);
      v20 = szVolumePathName;
      if ( !VolumePathNameW )
      {
        v20 = 0LL;
      }
      v18 = v20;
    }
    goto LABEL_10;
  }
LABEL_5:
  v10 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v10 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(v8, &Shell32_MountPoint_GetMountPoint_Stop, v9, 1u, &v35);
  }
  return v10;
}
