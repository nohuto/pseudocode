/*
 * XREFs of ?GetRuntimeClassName@CItemCommandBase@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180484000
 * Callers:
 *     ?GetRuntimeClassName@CItemCommandBase@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180484030 (-GetRuntimeClassName@CItemCommandBase@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180484040 (-GetRuntimeClassName@CItemCommandBase@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180484050 (-GetRuntimeClassName@CItemCommandBase@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CItemCommandBase@@WEI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180484060 (-GetRuntimeClassName@CItemCommandBase@@WEI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CItemCommandBase::GetRuntimeClassName(CItemCommandBase *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Storage.ItemCommand", 0x24u, a2);
}
