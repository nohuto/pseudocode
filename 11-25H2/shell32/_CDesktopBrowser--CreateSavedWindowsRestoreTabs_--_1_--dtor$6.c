/*
 * XREFs of _CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor$6 @ 0x18060A666
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  std::vector<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~vector<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(a2 + 256);
}
