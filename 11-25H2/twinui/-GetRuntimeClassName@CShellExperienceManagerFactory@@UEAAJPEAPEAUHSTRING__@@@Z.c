/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceManagerFactory@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E4040
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceManagerFactory@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E4070 (-GetRuntimeClassName@CShellExperienceManagerFactory@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceManagerFactory::GetRuntimeClassName(
        CShellExperienceManagerFactory *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.ShellExperienceManagerFactory", 0x3Fu, a2);
}
