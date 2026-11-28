/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPickerUI@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18028E350
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18028E380 (-GetRuntimeClassName@CFileOpenPickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x18028E390 (-GetRuntimeClassName@CFileOpenPickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPickerUI::GetRuntimeClassName(CFileOpenPickerUI *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.FileOpenPickerUI", 0x31u, a2);
}
