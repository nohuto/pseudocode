/*
 * XREFs of FreeKnownFolderDefinitionFields @ 0x180144AB0
 * Callers:
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z @ 0x180255940 (-_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x1802E8018 (-HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall FreeKnownFolderDefinitionFields(KNOWNFOLDER_DEFINITION *pKFD)
{
  CoTaskMemFree(pKFD->pszName);
  CoTaskMemFree(pKFD->pszDescription);
  CoTaskMemFree(pKFD->pszRelativePath);
  CoTaskMemFree(pKFD->pszParsingName);
  CoTaskMemFree(pKFD->pszTooltip);
  CoTaskMemFree(pKFD->pszLocalizedName);
  CoTaskMemFree(pKFD->pszIcon);
  CoTaskMemFree(pKFD->pszSecurity);
}
