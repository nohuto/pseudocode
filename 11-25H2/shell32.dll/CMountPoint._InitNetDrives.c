/*
 * XREFs of ?_InitNetDrives@CMountPoint@@CAJXZ
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z
 *     ?TryGetMappedDriveMountPoint@CMountPoint@@CA?AV?$optional@V?$com_ptr_t@VCMountPoint@@Uerr_returncode_policy@wil@@@wil@@@std@@HI@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NXZ
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJKAEAK0@Z
 *     ?CompleteNetDriveDiscovery@CMountPoint@@CAJK@Z
 *     ?Create@?$CDPA_Base@VCShare@@V?$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAAHH@Z
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     __security_check_cookie
 */

__int64 CMountPoint::_InitNetDrives(void)
{
  int inited; // ebx
  __int64 v1; // rax
  DWORD LogicalDrives; // esi
  unsigned int i; // edi
  __int64 v5; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  int v7; // edx
  const WCHAR *v8; // rax
  unsigned int v9; // [rsp+20h] [rbp-28h] BYREF
  WCHAR pszRoot[2]; // [rsp+28h] [rbp-20h] BYREF

  inited = 1;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1120)
    || *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1140) )
  {
    return (unsigned int)inited;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
    v1 = Global_WindowsStorage_Untyped_MountPoint();
    if ( *(_QWORD *)(v1 + 232) )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v1 = Global_WindowsStorage_Untyped_MountPoint();
  }
  if ( !CDPA_Base<CShare,CTContainer_PolicyUnOwned<CShare>>::Create((HDPA *)(v1 + 232)) )
  {
    return (unsigned int)-2147024882;
  }
LABEL_9:
  *(_DWORD *)pszRoot = 0;
  v9 = 0;
  inited = CMountPoint::_InitNetDrivesHelper(1u, (unsigned int *)pszRoot, &v9);
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  inited = CMountPoint::_InitNetDrivesHelper(3u, (unsigned int *)pszRoot, &v9);
  if ( inited < 0 )
  {
    return (unsigned int)inited;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl) )
  {
    LogicalDrives = GetLogicalDrives();
    for ( i = 0; i < 0x1A; ++i )
    {
      if ( _bittest((const int *)&LogicalDrives, i) )
      {
        v5 = Global_WindowsStorage_Untyped_MountPoint();
        DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v5 + 264), i);
        if ( DriveLetterData )
        {
          if ( !*((_QWORD *)DriveLetterData + 1) )
          {
            v8 = PathBuildRootW(pszRoot, v7);
            if ( GetDriveTypeW(v8) == 4 )
            {
              inited = CMtPtRemote::_CreateMtPtRemoteWithoutShareName((char *)pszRoot);
            }
          }
        }
      }
    }
    *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1120) = 1;
    return (unsigned int)inited;
  }
  return CMountPoint::CompleteNetDriveDiscovery(v9);
}
