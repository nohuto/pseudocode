/*
 * XREFs of ?GetRuntimeClassName@CCurrentLocationRequest@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CCurrentLocationRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCurrentLocationRequest::GetRuntimeClassName(CCurrentLocationRequest *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.CurrentLocationRequest", 0x37u, a2);
}
