/*
 * XREFs of ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801E9EF4
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18001DC84 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x18001DFBC (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?TryGetMappedDriveMountPoint@CMountPoint@@CA?AV?$optional@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@@std@@HI@Z @ 0x1805C7CB4 (-TryGetMappedDriveMountPoint@CMountPoint@@CA-AV-$optional@V-$com_ptr_t@VCMountPoint@@Uerr_return.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1805CA66C (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805CA938 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@VCShare@@V?$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAAHH@Z @ 0x180128AE8 (-Create@-$CDPA_Base@VCShare@@V-$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAAHH@Z.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18014FEB4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ @ 0x1801F1080 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CompleteNetDriveDiscovery@CMountPoint@@CAJK@Z @ 0x1805C69C4 (-CompleteNetDriveDiscovery@CMountPoint@@CAJK@Z.c)
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJKAEAK0@Z @ 0x1805C90F4 (-_InitNetDrivesHelper@CMountPoint@@CAJKAEAK0@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x1805CC88C (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_InitNetDrives(__int64 a1)
{
  int inited; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v6; // rcx
  DWORD LogicalDrives; // esi
  unsigned int i; // edi
  __int64 v9; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  int v11; // edx
  const WCHAR *v12; // rax
  unsigned int v13; // [rsp+20h] [rbp-28h] BYREF
  WCHAR pszRoot[2]; // [rsp+28h] [rbp-20h] BYREF

  inited = 1;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1120)
    || *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 1140) )
  {
    return (unsigned int)inited;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
    if ( *(_QWORD *)(v4 + 232) )
      goto LABEL_9;
  }
  else
  {
    v4 = Global_WindowsStorage_Untyped_MountPoint(v3);
  }
  if ( !CDPA_Base<CShare,CTContainer_PolicyUnOwned<CShare>>::Create((HDPA *)(v4 + 232)) )
    return (unsigned int)-2147024882;
LABEL_9:
  *(_DWORD *)pszRoot = 0;
  v13 = 0;
  inited = CMountPoint::_InitNetDrivesHelper(1u, (unsigned int *)pszRoot, &v13);
  if ( inited < 0 )
    return (unsigned int)inited;
  inited = CMountPoint::_InitNetDrivesHelper(3u, (unsigned int *)pszRoot, &v13);
  if ( inited < 0 )
    return (unsigned int)inited;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
    LogicalDrives = GetLogicalDrives();
    for ( i = 0; i < 0x1A; ++i )
    {
      if ( _bittest((const int *)&LogicalDrives, i) )
      {
        v9 = Global_WindowsStorage_Untyped_MountPoint(v6);
        DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v9 + 264), i);
        if ( DriveLetterData )
        {
          if ( !*((_QWORD *)DriveLetterData + 1) )
          {
            v12 = PathBuildRootW(pszRoot, v11);
            if ( GetDriveTypeW(v12) == 4 )
              inited = CMtPtRemote::_CreateMtPtRemoteWithoutShareName(pszRoot);
          }
        }
      }
    }
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1120) = 1;
    return (unsigned int)inited;
  }
  return CMountPoint::CompleteNetDriveDiscovery(v13);
}
