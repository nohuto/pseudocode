/*
 * XREFs of ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x180170EB8
 * Callers:
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18002E04C (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1803AF0F8 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 * Callees:
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180039B70 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 */

char __fastcall CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(HDSA *this, int a2)
{
  char v2; // bl

  v2 = 0;
  if ( !this[14] && !this[13] )
    return CRegistryVerbsContextMenu::_IsValuePresent(this, a2, L"CurrentFolderAsSelection");
  return v2;
}
