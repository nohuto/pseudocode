/*
 * XREFs of ?CompleteNetDriveDiscovery@CMountPoint@@CAJK@Z
 * Callers:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CMountPoint::CompleteNetDriveDiscovery(int a1)
{
  __int64 v2; // r13
  CDriveLetterCache *v3; // r14
  const char *v4; // r9
  DWORD LogicalDrives; // r15d
  int i; // ebx
  int v8; // esi
  int MtPtRemoteWithoutShareName; // eax
  unsigned int v10; // edi
  signed int j; // ebx
  unsigned int v12; // edx
  CDriveLetterCache *v13; // rcx
  struct CDriveLetterData *DriveLetterData; // rdi
  WCHAR pszRoot[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  v2 = Global_WindowsStorage_Untyped_MountPoint();
  v3 = (CDriveLetterCache *)(v2 + 264);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  LogicalDrives = GetLogicalDrives();
  if ( !LogicalDrives )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xA2D,
             (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
             v4);
  }
  for ( i = 0; i < 26; ++i )
  {
    v8 = 1 << i;
    if ( ((1 << i) & a1) == 0 && (v8 & LogicalDrives) != 0 )
    {
      *(_QWORD *)pszRoot = 0LL;
      PathBuildRootW(pszRoot, i);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
      if ( GetDriveTypeW(pszRoot) == 4 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
        MtPtRemoteWithoutShareName = CMtPtRemote::_CreateMtPtRemoteWithoutShareName((char *)pszRoot);
        v10 = MtPtRemoteWithoutShareName;
        if ( MtPtRemoteWithoutShareName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2619LL,
            (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
            (const char *)(unsigned int)MtPtRemoteWithoutShareName);
          return v10;
        }
        *((_DWORD *)CDriveLetterCache::GetDriveLetterData(v3, i) + 4) = 0;
        a1 |= v8;
      }
    }
  }
  for ( j = 0; j < 26; ++j )
  {
    if ( !_bittest(&a1, j) )
    {
      DriveLetterData = CDriveLetterCache::GetDriveLetterData(v3, j);
      if ( *((_QWORD *)DriveLetterData + 1) )
      {
        CDriveLetterCache::SetRemote(v13, v12, 0LL);
      }
      *((_DWORD *)DriveLetterData + 4) = 0;
    }
  }
  *(_DWORD *)(v2 + 1120) = 1;
  return 0LL;
}
