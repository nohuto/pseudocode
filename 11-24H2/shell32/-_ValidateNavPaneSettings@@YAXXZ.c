/*
 * XREFs of ?_ValidateNavPaneSettings@@YAXXZ @ 0x1800FCC88
 * Callers:
 *     ShouldNavPaneContextMenuShowAllFoldersOption @ 0x1800FCC30 (ShouldNavPaneContextMenuShowAllFoldersOption.c)
 *     ShouldNavPaneContextMenuShowLibrariesOption @ 0x1800FD2C0 (ShouldNavPaneContextMenuShowLibrariesOption.c)
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x180188BE0 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1801CA460 (-ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFla.c)
 * Callees:
 *     <none>
 */

void _ValidateNavPaneSettings(void)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_180742708 )
  {
    dword_180742708 = Value;
    g_tbNavPaneContextMenuShowAllFolders = 0;
    g_tbNavPaneContextMenuShowLibraries = 0;
    g_tbNavPaneContextMenuShowThisPC = 0;
    g_tbNavPaneContextMenuShowNetwork = 0;
    g_tbNavPaneContextMenuExpandToCurrentFolder = 0;
  }
}
