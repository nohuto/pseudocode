/*
 * XREFs of ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z @ 0x1805C7524
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001CA18 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18001DC84 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800B4C04 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180230350 (--1-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ??1?$_Optional_destruct_base@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@$0A@@std@@QEAA@XZ @ 0x1805C65E8 (--1-$_Optional_destruct_base@V-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@$0A@@s.c)
 *     ?GetMountPointAfterVolumeResolution@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@0I@Z @ 0x1805C72F4 (-GetMountPointAfterVolumeResolution@CMountPoint@@CA-AV-$com_ptr_t@VCMountPoint@@Uerr_returncode_.c)
 *     ResolveMountPointPath @ 0x1805C7BE8 (ResolveMountPointPath.c)
 *     ?TryGetMappedDriveMountPoint@CMountPoint@@CA?AV?$optional@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@@std@@HI@Z @ 0x1805C7CB4 (-TryGetMappedDriveMountPoint@CMountPoint@@CA-AV-$optional@V-$com_ptr_t@VCMountPoint@@Uerr_return.c)
 *     ?TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0AEAI@Z @ 0x1805C7DCC (-TryLookupCachedMountPointShared@CDriveLetterCache@@QEAAJPEBGPEAG_KPEAPEAVCMountPoint@@0AEAI@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805C94F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=2
struct CMountPoint **__fastcall CMountPoint::GetMountPointWithPathCache(
        struct CMountPoint **a1,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v8; // rcx
  struct CMountPoint *v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // r14d
  unsigned __int64 v12; // r9
  struct CMountPoint *v13; // rax
  unsigned int v14; // edi
  struct CMountPoint *v15; // rax
  int v16; // eax
  WCHAR *v17; // rcx
  const unsigned __int16 *v19; // [rsp+28h] [rbp-D8h]
  unsigned int v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  struct CMountPoint *v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v23; // [rsp+58h] [rbp-A8h] BYREF
  char v24; // [rsp+60h] [rbp-A0h]
  WCHAR szVolumePathName[264]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v26[264]; // [rsp+280h] [rbp+180h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  v21 = Global_WindowsStorage_Untyped_MountPoint(v8);
  v9 = 0LL;
  v22 = 0LL;
  if ( CMountPoint::IsDriveLetter(a2) )
  {
    CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)(v21 + 56));
    v23 = &v21;
    v24 = 1;
    v10 = v21;
    if ( !*(_DWORD *)(v21 + 1140) )
    {
      v22 = 0LL;
      CMountPoint::_GetMountPointForDriveLetter(a3, &v22);
      v10 = v21;
      v9 = v22;
    }
    v22 = 0LL;
    *a1 = v9;
    LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
  }
  else
  {
    v11 = 0;
    v20 = 0;
    memset_0(v26, 0, 0x208uLL);
    if ( !*(_DWORD *)(v21 + 1140) )
    {
      v22 = 0LL;
      if ( (int)CDriveLetterCache::TryLookupCachedMountPointShared(
                  (CDriveLetterCache *)(v21 + 264),
                  a2,
                  v26,
                  v12,
                  &v22,
                  v19,
                  &v20) >= 0 )
      {
        v13 = v22;
        if ( v22 )
        {
          v22 = 0LL;
          *a1 = v13;
          goto LABEL_19;
        }
      }
      v11 = v20;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
    v14 = DriveType(a3);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
    if ( v14 == 4 || v14 <= 1 || v14 >= 7 )
    {
      CMountPoint::TryGetMappedDriveMountPoint(&v23, a3, v14);
      if ( v24 )
      {
        v15 = (struct CMountPoint *)v23;
        v23 = 0LL;
        *a1 = v15;
        std::_Optional_destruct_base<wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>,0>::~_Optional_destruct_base<wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>,0>((__int64)&v23);
        goto LABEL_19;
      }
      std::_Optional_destruct_base<wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>,0>::~_Optional_destruct_base<wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>,0>((__int64)&v23);
    }
    memset_0(szVolumePathName, 0, 0x208uLL);
    v16 = ResolveMountPointPath(a2, szVolumePathName);
    v17 = szVolumePathName;
    if ( v16 < 0 )
      v17 = 0LL;
    CMountPoint::GetMountPointAfterVolumeResolution(a1, (char *)a2, a3, a4, (__int64)v17, v11);
  }
LABEL_19:
  wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(&v22);
  return a1;
}
