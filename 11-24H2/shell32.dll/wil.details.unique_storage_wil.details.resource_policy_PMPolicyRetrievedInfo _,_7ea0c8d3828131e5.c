/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?_GetIsMDMConfigured@CLowDiskSpaceUI@@AEAAJPEBGPEAH@Z
 *     ?GetDefaultCheckState@NavPanePinnedFolderOptionBase@@UEAAJPEAH@Z
 *     ?GetMDMPolicy@CDefaultAssociationsProfileHandler@@AEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetPolicy_UserDevice@@YAJPEBG0PEAPEAUPMPolicyRetrievedInfo@@@Z
 *     ?IsDisabledByManagedPolicy@GraphRecentItems@@YA_NXZ
 *     ?IsRecentDocsEnabled@@YA_NXZ
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return PolicyManager_FreeGetPolicyData();
  }
  return result;
}
