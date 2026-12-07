/*
 * XREFs of ShouldNavPaneContextMenuShowThisPCOption
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z
 */

_BOOL8 ShouldNavPaneContextMenuShowThisPCOption()
{
  return ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowThisPC, 32, 1, 2);
}
