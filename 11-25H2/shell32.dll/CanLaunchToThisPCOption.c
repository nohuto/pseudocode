/*
 * XREFs of CanLaunchToThisPCOption
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z
 */

__int64 CanLaunchToThisPCOption()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowThisPC, 32, 1, 2)
    || NamespaceRestrictionOptionEnabled(L"AllowOptionToShowThisPC") )
  {
    return 1;
  }
  return v0;
}
