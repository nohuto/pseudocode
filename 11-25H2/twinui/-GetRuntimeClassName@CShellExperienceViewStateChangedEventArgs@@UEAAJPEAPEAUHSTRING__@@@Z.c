/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceViewStateChangedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18011F520
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18011F550 (-GetRuntimeClassName@CShellExperienceViewStateChangedEventArgs@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceViewStateChangedEventArgs::GetRuntimeClassName(
        CShellExperienceViewStateChangedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Internal.Shell.Experience.ShellExperienceViewStateChangedEventArgs",
           0x4Au,
           a2);
}
