/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001FCF8
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18001E5DC (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18001FB90 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     PathGetClusterSize @ 0x1800356D4 (PathGetClusterSize.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1801E4F20 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x180308B60 (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18030BAC8 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     SHGetDriveMedia @ 0x18030CE20 (SHGetDriveMedia.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1803ABF84 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1803CC618 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x1803F9200 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x1803FB7A4 (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1805B119C (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1805B2B1C (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805B38B8 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1805B3ADC (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805B4178 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180020F10 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x180021248 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180021E58 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B1B68 (McGenEventWrite_EventWriteTransfer.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800D9434 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18016A6C8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180197A28 (-AcquireSRWLockShared@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRW.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x1801E78BC (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ @ 0x1801F2258 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1805B0B58 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z @ 0x1805B0C2C (-CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@0@Z @ 0x1805B1224 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0@Z @ 0x1805B1714 (-TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1805B1DC0 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805B2D34 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(const WCHAR *a1, unsigned int a2, struct CMountPoint **a3)
{
  struct CMountPoint *v6; // rdi
  int DriveNumberW; // r14d
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v12; // rax
  int IsDriveLetter; // eax
  int v14; // ecx
  __int64 v15; // rax
  unsigned int v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // rax
  unsigned __int64 v19; // r9
  int v20; // eax
  __int64 v21; // rax
  int VolumePathNameAndCachedMountPoint; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  const unsigned __int16 *v25; // [rsp+28h] [rbp-D8h]
  struct CMountPoint *v26; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v27[24]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR szVolumePathName[264]; // [rsp+270h] [rbp+170h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(a1, &Shell32_MountPoint_GetMountPoint_Start, a3, 1LL, v27);
  *a3 = 0LL;
  v6 = 0LL;
  v26 = 0LL;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW == -1 )
  {
    CMountPoint::GetSimulatedMountPointFromVolumeGuid(a1, &v26);
    v6 = v26;
    goto LABEL_5;
  }
  memset_0(szVolumePathName, 0, 0x208uLL);
  v16 = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
LABEL_10:
    v12 = Global_WindowsStorage_Untyped_MountPoint();
    CCritSecDelayInitBase::Enter((PVOID)(v12 + 56));
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1140) )
    {
      IsDriveLetter = CMountPoint::IsDriveLetter(a1);
      v14 = DriveNumberW;
      if ( IsDriveLetter )
      {
LABEL_12:
        CMountPoint::_GetMountPointForDriveLetter(v14, &v26);
        v6 = v26;
        goto LABEL_13;
      }
      if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
      {
        v14 = DriveNumberW;
        goto LABEL_12;
      }
      memset_0(pszPath, 0, 0x208uLL);
      v21 = Global_WindowsStorage_Untyped_MountPoint();
      VolumePathNameAndCachedMountPoint = CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(
                                            v21 + 264,
                                            a1,
                                            a2,
                                            pszPath);
      v6 = v26;
      if ( VolumePathNameAndCachedMountPoint >= 0 )
      {
        if ( v26 )
        {
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl)
            || a2 != 1 )
          {
            goto LABEL_13;
          }
        }
        else
        {
          PathCchAddBackslash(pszPath, 0x104uLL);
          if ( (unsigned int)CMountPoint::IsDriveLetter(pszPath) )
          {
            CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v26);
          }
          else
          {
            v26 = 0LL;
            CMountPoint::_GetMountPointForFolder(pszPath, &v26);
          }
          v6 = v26;
          if ( !v26 || a2 != 1 )
            goto LABEL_13;
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
          {
            v23 = Global_WindowsStorage_Untyped_MountPoint();
            CDriveLetterCache::AddPathLookupEntry((CDriveLetterCache *)(v23 + 264), a1, pszPath, v6);
            goto LABEL_13;
          }
        }
        v24 = Global_WindowsStorage_Untyped_MountPoint();
        CDriveLetterCache::CacheResolvedPath((CDriveLetterCache *)(v24 + 264), a1, pszPath, v6, v16);
      }
    }
LABEL_13:
    v15 = Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection((LPCRITICAL_SECTION)(v15 + 56));
    goto LABEL_5;
  }
  v17 = Global_WindowsStorage_Untyped_MountPoint();
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  wil::AcquireSRWLockShared(v27, v17 + 1104);
  v16 = *(_DWORD *)(v17 + 1112);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v27);
  if ( (unsigned int)CMountPoint::IsDriveLetter(a1)
    || *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1140)
    || (memset_0(pszPath, 0, 0x208uLL),
        v18 = Global_WindowsStorage_Untyped_MountPoint(),
        v20 = CDriveLetterCache::TryLookupCachedMountPointShared(
                (CDriveLetterCache *)(v18 + 264),
                a1,
                pszPath,
                v19,
                &v26,
                v25),
        v6 = v26,
        v20 < 0)
    || !v26 )
  {
    if ( !(unsigned int)CMountPoint::IsDriveLetter(a1) )
      GetVolumePathNameW(a1, szVolumePathName, 0x104u);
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
    McGenEventWrite_EventWriteTransfer(v8, &Shell32_MountPoint_GetMountPoint_Stop, v9, 1LL, v27);
  return v10;
}
