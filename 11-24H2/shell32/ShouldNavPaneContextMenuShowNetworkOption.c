/*
 * XREFs of ShouldNavPaneContextMenuShowNetworkOption @ 0x180275FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1801CA460 (-ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFla.c)
 */

_BOOL8 ShouldNavPaneContextMenuShowNetworkOption()
{
  return ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowNetwork, 16, 4, 8);
}
