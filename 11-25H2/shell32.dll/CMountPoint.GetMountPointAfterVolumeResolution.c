/*
 * XREFs of ?GetMountPointAfterVolumeResolution@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@0I@Z
 * Callers:
 *     ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CacheResolvedPath@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@I@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@0@Z
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
struct CMountPoint **__fastcall CMountPoint::GetMountPointAfterVolumeResolution(
        struct CMountPoint **a1,
        char *a2,
        int a3,
        int a4,
        unsigned __int16 *a5,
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
  __int64 v20; // [rsp+20h] [rbp-E0h]
  struct CMtPtLocal *v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+48h] [rbp-B8h]
  struct CMountPoint **v23; // [rsp+50h] [rbp-B0h]
  __int64 *v24; // [rsp+58h] [rbp-A8h]
  char v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v23 = a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  v26 = Global_WindowsStorage_Untyped_MountPoint(v10);
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)(v26 + 56));
  v24 = &v26;
  v25 = 1;
  *a1 = 0LL;
  v22 = 1;
  v11 = v26;
  if ( !*(_DWORD *)(v26 + 1140) )
  {
    if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(a3) )
    {
      v12 = *a1;
      *a1 = 0LL;
      if ( v12 )
      {
        CMountPoint::Release(v12);
      }
      CMountPoint::_GetMountPointForDriveLetter(a3, a1);
    }
    else if ( a5 )
    {
      v13 = (RTL_SRWLOCK *)v26;
      memset_0(pszPath, 0, 0x208uLL);
      v14 = *a1;
      *a1 = 0LL;
      if ( v14 )
      {
        CMountPoint::Release(v14);
      }
      if ( (int)CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(v13 + 33, a2, a4, (char *)pszPath, v20, a1, a5) >= 0 )
      {
        if ( !*a1 )
        {
          PathCchAddBackslash(pszPath, 0x104uLL);
          if ( CMountPoint::IsDriveLetter(pszPath) )
          {
            v15 = *a1;
            *a1 = 0LL;
            if ( v15 )
            {
              CMountPoint::Release(v15);
            }
            CMountPoint::_GetMountPointForDriveLetter(a3, a1);
          }
          else
          {
            v21 = 0LL;
            CMountPoint::_GetMountPointForFolder(pszPath, &v21);
            v16 = v21;
            v21 = 0LL;
            v17 = *a1;
            *a1 = v16;
            if ( v17 )
            {
              CMountPoint::Release(v17);
            }
            wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(&v21);
          }
        }
        if ( *a1 )
        {
          if ( a4 == 1 )
          {
            v18 = CDriveLetterCache::CacheResolvedPath(v13 + 33, a2, pszPath, *a1, a6);
            if ( v18 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                860LL,
                (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
                (const char *)(unsigned int)v18);
            }
          }
        }
      }
    }
    v11 = v26;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
  return a1;
}
