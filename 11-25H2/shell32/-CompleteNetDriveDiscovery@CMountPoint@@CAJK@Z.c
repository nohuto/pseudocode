/*
 * XREFs of ?CompleteNetDriveDiscovery@CMountPoint@@CAJK@Z @ 0x1805C69C4
 * Callers:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801E9EF4 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x18014FE68 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18014FEB4 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214084 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805C94F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4R.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x1805CC88C (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::CompleteNetDriveDiscovery(int a1)
{
  __int64 v2; // rcx
  __int64 v3; // r13
  CDriveLetterCache *v4; // r14
  const char *v5; // r9
  DWORD LogicalDrives; // r15d
  int i; // ebx
  int v9; // esi
  int MtPtRemoteWithoutShareName; // eax
  unsigned int v11; // edi
  signed int j; // ebx
  int v13; // edx
  CDriveLetterCache *v14; // rcx
  struct CDriveLetterData *DriveLetterData; // rdi
  WCHAR pszRoot[4]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  v4 = (CDriveLetterCache *)(v3 + 264);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  LogicalDrives = GetLogicalDrives();
  if ( !LogicalDrives )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xA2D,
             (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
             v5);
  for ( i = 0; i < 26; ++i )
  {
    v9 = 1 << i;
    if ( ((1 << i) & a1) == 0 && (v9 & LogicalDrives) != 0 )
    {
      *(_QWORD *)pszRoot = 0LL;
      PathBuildRootW(pszRoot, i);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
      if ( GetDriveTypeW(pszRoot) == 4 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
        MtPtRemoteWithoutShareName = CMtPtRemote::_CreateMtPtRemoteWithoutShareName(pszRoot);
        v11 = MtPtRemoteWithoutShareName;
        if ( MtPtRemoteWithoutShareName < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA3B,
            (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
            (const char *)(unsigned int)MtPtRemoteWithoutShareName);
          return v11;
        }
        *((_DWORD *)CDriveLetterCache::GetDriveLetterData(v4, i) + 4) = 0;
        a1 |= v9;
      }
    }
  }
  for ( j = 0; j < 26; ++j )
  {
    if ( !_bittest(&a1, j) )
    {
      DriveLetterData = CDriveLetterCache::GetDriveLetterData(v4, j);
      if ( *((_QWORD *)DriveLetterData + 1) )
        CDriveLetterCache::SetRemote(v14, v13, 0LL);
      *((_DWORD *)DriveLetterData + 4) = 0;
    }
  }
  *(_DWORD *)(v3 + 1120) = 1;
  return 0LL;
}
