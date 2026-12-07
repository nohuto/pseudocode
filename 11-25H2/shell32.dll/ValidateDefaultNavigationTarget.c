/*
 * XREFs of ?ValidateDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@W412345@_N@Z
 * Callers:
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ
 * Callees:
 *     ?AreAnyStorageProvidersRegisteredForCurrentUser@@YA_NXZ
 *     ?IsExplorerSharedPCMode@@YA_NXZ
 *     ?ShouldNavPaneContextMenuShowOptionAsChecked@@YA_NAEAW4TRIBIT@@W4AllowedPolicyFolderLocationsFlags@@W4NamespacePinnedFolderWNFData@@2@Z
 */

__int64 __fastcall ValidateDefaultNavigationTarget(int a1, char a2)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  v3 = a1 - 1;
  if ( !v3 )
  {
    goto LABEL_6;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    return 3LL;
  }
  if ( v5 == 1 )
  {
LABEL_8:
    if ( AreAnyStorageProvidersRegisteredForCurrentUser() )
    {
      return 4LL;
    }
    if ( a2 )
    {
      return 3LL;
    }
  }
  if ( a2 )
  {
    return 3LL;
  }
  while ( 1 )
  {
    do
    {
      a2 = 1;
LABEL_12:
      if ( !IsExplorerSharedPCMode() )
      {
        return 2LL;
      }
    }
    while ( !a2 );
LABEL_6:
    if ( ShouldNavPaneContextMenuShowOptionAsChecked(&g_tbNavPaneContextMenuShowThisPC, 32, 1, 2) )
    {
      return 1LL;
    }
    if ( a2 )
    {
      goto LABEL_8;
    }
  }
}
