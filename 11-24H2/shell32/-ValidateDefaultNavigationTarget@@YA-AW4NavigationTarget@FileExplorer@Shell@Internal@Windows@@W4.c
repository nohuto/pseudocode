/*
 * XREFs of ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z @ 0x180170E30
 * Callers:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x180170CE0 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Wind.c)
 * Callees:
 *     ?IsExplorerSharedPCMode@@YA_NXZ @ 0x180029E98 (-IsExplorerSharedPCMode@@YA_NXZ.c)
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z @ 0x1801CA460 (-ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFla.c)
 *     ?AreAnyStorageProvidersRegisteredForCurrentUser@@YA_NXZ @ 0x180343480 (-AreAnyStorageProvidersRegisteredForCurrentUser@@YA_NXZ.c)
 */

__int64 __fastcall ValidateDefaultNavigationTarget(int a1, __int64 a2)
{
  char v2; // bl
  int v3; // ecx
  __int64 v4; // rcx

  v2 = a2;
  v3 = a1 - 1;
  if ( !v3 )
    goto LABEL_6;
  v4 = (unsigned int)(v3 - 1);
  if ( !(_DWORD)v4 )
    goto LABEL_12;
  v4 = (unsigned int)(v4 - 1);
  if ( !(_DWORD)v4 )
    return 3LL;
  if ( (_DWORD)v4 == 1 )
  {
LABEL_8:
    if ( AreAnyStorageProvidersRegisteredForCurrentUser() )
      return 4LL;
    if ( v2 )
      return 3LL;
  }
  if ( v2 )
    return 3LL;
  while ( 1 )
  {
    do
    {
      v2 = 1;
LABEL_12:
      if ( !IsExplorerSharedPCMode(v4, a2) )
        return 2LL;
    }
    while ( !v2 );
LABEL_6:
    if ( (unsigned __int8)ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowThisPC, 32LL, 1LL, 2LL) )
      return 1LL;
    if ( v2 )
      goto LABEL_8;
  }
}
