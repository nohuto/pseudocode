/*
 * XREFs of ?_ValidateNavPaneSettings@@YAXXZ @ 0x1800C6A78
 * Callers:
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x1800C6A20 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     ShouldNavPaneContextMenuShowLibrariesOption @ 0x1800C70B0 (ShouldNavPaneContextMenuShowLibrariesOption.c)
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x180181210 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1801C42E0 (-ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFla.c)
 * Callees:
 *     <none>
 */

void _ValidateNavPaneSettings(void)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_18075D804 )
  {
    dword_18075D804 = Value;
    g_tbNavPaneContextMenuShowAllFolders = 0;
    g_tbNavPaneContextMenuShowLibraries = 0;
    g_tbNavPaneContextMenuShowThisPC = 0;
    g_tbNavPaneContextMenuShowNetwork = 0;
    g_tbNavPaneContextMenuExpandToCurrentFolder = 0;
  }
}
