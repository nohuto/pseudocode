/*
 * XREFs of ShouldNavPaneContextMenuShowThisPCOption @ 0x1802721B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1801C42E0 (-ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFla.c)
 */

_BOOL8 ShouldNavPaneContextMenuShowThisPCOption()
{
  return ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowThisPC, 32, 1, 2);
}
