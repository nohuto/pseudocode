/*
 * XREFs of ?GetRuntimeClassName@CHostExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E8E60
 * Callers:
 *     ?GetRuntimeClassName@CHostExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E8E90 (-GetRuntimeClassName@CHostExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CHostExperienceManager@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E8EA0 (-GetRuntimeClassName@CHostExperienceManager@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CHostExperienceManager::GetRuntimeClassName(CHostExperienceManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.HostExperienceManager", 0x37u, a2);
}
