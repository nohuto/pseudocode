/*
 * XREFs of ?GetRuntimeClassName@CShellSnapComponent@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CShellSnapComponent@@WIA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellSnapComponent::GetRuntimeClassName(CShellSnapComponent *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.SnapShellComponent", 0x29u, a2);
}
