/*
 * XREFs of ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z
 *     CanLaunchToThisPCOption
 *     ShouldNavPaneContextMenuShowNetworkOption
 *     ShouldNavPaneContextMenuShowThisPCOption
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_ValidateNavPaneSettings@@YAXXZ
 *     ?GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z
 *     __security_check_cookie
 */

bool __fastcall ShouldNavPaneContextMenuShowOptionAsChecked(_DWORD *a1, int a2, int a3, int a4)
{
  __int64 v8; // rcx
  const unsigned __int16 *v9; // rcx
  int v10; // edi
  int v11; // ecx
  char v13[8]; // [rsp+20h] [rbp-28h] BYREF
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
      {
        *a1 = 2;
      }
    }
    if ( !*a1 )
    {
      v14 = 0LL;
      v10 = 0;
      if ( (int)GetPolicy_UserDevice(v9, L"SetAllowedFolderLocations", &v14) >= 0 )
      {
        v11 = *((_DWORD *)v14 + 4);
        if ( v11 )
        {
          LOBYTE(v10) = (a2 & v11) != a2;
        }
      }
      *a1 = v10 + 1;
      wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v14);
    }
  }
  return *a1 == 1;
}
