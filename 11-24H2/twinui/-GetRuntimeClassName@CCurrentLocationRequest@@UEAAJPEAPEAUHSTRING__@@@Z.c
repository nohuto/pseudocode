/*
 * XREFs of ?GetRuntimeClassName@CCurrentLocationRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18029F7D0
 * Callers:
 *     ?GetRuntimeClassName@CCurrentLocationRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18029F800 (-GetRuntimeClassName@CCurrentLocationRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCurrentLocationRequest::GetRuntimeClassName(CCurrentLocationRequest *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.CurrentLocationRequest", 0x37u, a2);
}
