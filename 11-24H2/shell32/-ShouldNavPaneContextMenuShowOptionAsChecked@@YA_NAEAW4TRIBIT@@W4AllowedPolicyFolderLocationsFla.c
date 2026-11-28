/*
 * XREFs of ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1801CA460
 * Callers:
 *     ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z @ 0x180170E30 (-ValidateDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W4.c)
 *     CanLaunchToThisPCOption @ 0x180275D40 (CanLaunchToThisPCOption.c)
 *     ShouldNavPaneContextMenuShowNetworkOption @ 0x180275FE0 (ShouldNavPaneContextMenuShowNetworkOption.c)
 *     ShouldNavPaneContextMenuShowThisPCOption @ 0x180276010 (ShouldNavPaneContextMenuShowThisPCOption.c)
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180369700 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18036B1F0 (-QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804C5AF0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ValidateNavPaneSettings@@YAXXZ @ 0x1800FCC88 (-_ValidateNavPaneSettings@@YAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801BF1B0 (--1-$unique_storage@U-$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1-PolicyManager_F.c)
 *     ?GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z @ 0x1801C2AD0 (-GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1802756A8 (--$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z.c)
 */

bool __fastcall ShouldNavPaneContextMenuShowOptionAsChecked(_DWORD *a1, int a2, int a3, int a4)
{
  __int64 v8; // rcx
  const unsigned __int16 *v9; // rcx
  int v10; // edi
  int v11; // ecx
  _BYTE v13[8]; // [rsp+20h] [rbp-28h] BYREF
  struct PMPolicyRetrievedInfo *v14; // [rsp+28h] [rbp-20h] BYREF

  _ValidateNavPaneSettings();
  if ( !*a1 )
  {
    LODWORD(v14) = 0;
    v13[0] = 0;
    if ( (int)wil::wnf_query_nothrow<unsigned long>(v8, v13, &v14) >= 0 && v13[0] )
    {
      if ( (a3 & (unsigned int)v14) != 0 )
      {
        *a1 = 1;
        return *a1 == 1;
      }
      if ( (a4 & (unsigned int)v14) != 0 )
        *a1 = 2;
    }
    if ( !*a1 )
    {
      v14 = 0LL;
      v10 = 0;
      if ( (int)GetPolicy_UserDevice(v9, L"SetAllowedFolderLocations", &v14) >= 0 )
      {
        v11 = *((_DWORD *)v14 + 4);
        if ( v11 )
          LOBYTE(v10) = (a2 & v11) != a2;
      }
      *a1 = v10 + 1;
      wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v14);
    }
  }
  return *a1 == 1;
}
