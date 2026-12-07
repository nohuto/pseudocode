/*
 * XREFs of ?GetRuntimeClassName@VirtualDesktopCollection@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@VirtualDesktopCollection@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall VirtualDesktopCollection::GetRuntimeClassName(VirtualDesktopCollection *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.ComposableShell.Multitasking.VirtualDesktopCollection", 0x46u, a2);
}
