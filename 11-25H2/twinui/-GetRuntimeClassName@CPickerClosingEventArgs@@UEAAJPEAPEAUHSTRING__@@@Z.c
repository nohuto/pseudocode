/*
 * XREFs of ?GetRuntimeClassName@CPickerClosingEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18029E8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerClosingEventArgs::GetRuntimeClassName(CPickerClosingEventArgs *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.PickerClosingEventArgs", 0x37u, a2);
}
