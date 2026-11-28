/*
 * XREFs of ?TryGetMappedDriveMountPoint@CMountPoint@@CA?AV?$optional@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@@std@@HI@Z @ 0x1805C7CB4
 * Callers:
 *     ?GetMountPointWithPathCache@CMountPoint@@CA?AV?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@PEBGHW4AddToDriveLetterCache@@@Z @ 0x1805C7524 (-GetMountPointWithPathCache@CMountPoint@@CA-AV-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@w.c)
 * Callees:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18001DC84 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18001DFBC (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801E9EF4 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ??1?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180230350 (--1-$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805C94F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMountPoint::TryGetMappedDriveMountPoint(__int64 a1, int a2, unsigned int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  int inited; // eax
  __int64 v10; // [rsp+38h] [rbp-18h]
  struct CMountPoint *v11; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  v10 = Global_WindowsStorage_Untyped_MountPoint(v6);
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)(v10 + 56));
  v11 = 0LL;
  if ( *(_DWORD *)(v10 + 1140) )
    goto LABEL_2;
  if ( !*(_DWORD *)(v10 + 1120) && a3 <= 1 )
  {
    inited = CMountPoint::_InitNetDrives(v7);
    if ( inited < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x31F,
        (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
        (const char *)(unsigned int)inited);
LABEL_2:
      *(_QWORD *)a1 = 0LL;
LABEL_10:
      v11 = 0LL;
      *(_BYTE *)(a1 + 8) = 1;
      goto LABEL_11;
    }
  }
  if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(a2) )
  {
    v11 = 0LL;
    CMountPoint::_GetMountPointForDriveLetter(a2, &v11);
    *(_QWORD *)a1 = v11;
    goto LABEL_10;
  }
  *(_BYTE *)(a1 + 8) = 0;
LABEL_11:
  wil::com_ptr_t<CMountPoint,wil::err_returncode_policy>::~com_ptr_t<CMountPoint,wil::err_returncode_policy>(&v11);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
  return a1;
}
