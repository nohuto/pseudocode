/*
 * XREFs of ?GetRuntimeClassName@CCurrentLocationRequestedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18029F810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCurrentLocationRequestedEventArgs::GetRuntimeClassName(
        CCurrentLocationRequestedEventArgs *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.CurrentLocationRequestedEventArgs", 0x42u, a2);
}
