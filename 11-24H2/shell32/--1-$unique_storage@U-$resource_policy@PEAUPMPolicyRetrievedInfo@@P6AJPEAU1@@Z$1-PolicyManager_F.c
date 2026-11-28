/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801BF1B0
 * Callers:
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z @ 0x1800F6F90 (-_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z.c)
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B501C (-GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z @ 0x1801C2AD0 (-GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z.c)
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1801CA460 (-ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFla.c)
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x180275AB0 (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 *     ?GetDefaultCheckState@NavPanePinnedFolderOptionBase@@UEAAJPEAH@Z @ 0x18034DC50 (-GetDefaultCheckState@NavPanePinnedFolderOptionBase@@UEAAJPEAH@Z.c)
 *     ?IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ @ 0x1804C74C0 (-IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ.c)
 *     ?IsRecentDocsEnabled@@YA_NXZ @ 0x1805C03F0 (-IsRecentDocsEnabled@@YA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return PolicyManager_FreeGetPolicyData();
  return result;
}
