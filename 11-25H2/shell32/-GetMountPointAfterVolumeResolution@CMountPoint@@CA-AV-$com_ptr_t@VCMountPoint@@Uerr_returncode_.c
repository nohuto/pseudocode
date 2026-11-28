/*
 * XREFs of ?GetMountPointAfterVolumeResolution@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@0I@Z @ 0x1805C72F4
 * Callers:
 *     ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z @ 0x1805C7524 (-GetMountPointWithPathCache@CMountPoint@@CA-AV-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@w.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18001DC84 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18001DFBC (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800B4C04 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180230350 (--1-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z @ 0x1805C67E0 (-CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@0@Z @ 0x1805C7764 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1805C8568 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805C94F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=3
struct CMountPoint **__fastcall CMountPoint::GetMountPointAfterVolumeResolution(
        struct CMountPoint **a1,
        char *a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v10; // rcx
  __int64 v11; // rcx
  CMountPoint *v12; // rcx
  RTL_SRWLOCK *v13; // r14
  CMountPoint *v14; // rcx
  CMountPoint *v15; // rcx
  struct CMtPtLocal *v16; // rax
  CMountPoint *v17; // rcx
  int v18; // eax
  struct CMtPtLocal *v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+48h] [rbp-B8h]
  struct CMountPoint **v22; // [rsp+50h] [rbp-B0h]
  __int64 *v23; // [rsp+58h] [rbp-A8h]
  char v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v22 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  v25 = Global_WindowsStorage_Untyped_MountPoint(v10);
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)(v25 + 56));
  v23 = &v25;
  v24 = 1;
  *a1 = 0LL;
  v21 = 1;
  v11 = v25;
  if ( !*(_DWORD *)(v25 + 1140) )
  {
    if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(a3) )
    {
      v12 = *a1;
      *a1 = 0LL;
      if ( v12 )
        CMountPoint::Release(v12);
      CMountPoint::_GetMountPointForDriveLetter(a3, a1);
    }
    else if ( a5 )
    {
      v13 = (RTL_SRWLOCK *)v25;
      memset_0(pszPath, 0, 0x208uLL);
      v14 = *a1;
      *a1 = 0LL;
      if ( v14 )
        CMountPoint::Release(v14);
      if ( (int)CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(&v13[33], a2, a4, pszPath) >= 0 )
      {
        if ( !*a1 )
        {
          PathCchAddBackslash(pszPath, 0x104uLL);
          if ( CMountPoint::IsDriveLetter(pszPath) )
          {
            v15 = *a1;
            *a1 = 0LL;
            if ( v15 )
              CMountPoint::Release(v15);
            CMountPoint::_GetMountPointForDriveLetter(a3, a1);
          }
          else
          {
            v20 = 0LL;
            CMountPoint::_GetMountPointForFolder(pszPath, &v20);
            v16 = v20;
            v20 = 0LL;
            v17 = *a1;
            *a1 = v16;
            if ( v17 )
              CMountPoint::Release(v17);
            wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(&v20);
          }
        }
        if ( *a1 )
        {
          if ( a4 == 1 )
          {
            v18 = CDriveLetterCache::CacheResolvedPath(v13 + 33, a2, pszPath, *a1, a6);
            if ( v18 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x35C,
                (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
                (const char *)(unsigned int)v18);
          }
        }
      }
    }
    v11 = v25;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
  return a1;
}
