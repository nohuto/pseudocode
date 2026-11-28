/*
 * XREFs of ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EE560
 * Callers:
 *     ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801EE590 (-GetRuntimeClassName@CPenWorkspaceExperienceManager@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@WEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801EE5A0 (-GetRuntimeClassName@CPenWorkspaceExperienceManager@@WEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPenWorkspaceExperienceManager::GetRuntimeClassName(
        CPenWorkspaceExperienceManager *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.PenWorkspaceExperienceManager", 0x3Fu, a2);
}
