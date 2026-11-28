/*
 * XREFs of ??1unique_hglobal_locked@wil@@QEAA@XZ @ 0x180266548
 * Callers:
 *     _MaliciousTextScanning::Scanner::GetClipboardBrowserSource_::_1_::dtor$1 @ 0x180604FD7 (_MaliciousTextScanning--Scanner--GetClipboardBrowserSource_--_1_--dtor$1.c)
 *     _MaliciousTextScanning::Scanner::GetClipboardTextContent_::_1_::dtor$2 @ 0x180604FE9 (_MaliciousTextScanning--Scanner--GetClipboardTextContent_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_hglobal_locked::~unique_hglobal_locked(void **this)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int GlobalUnlock(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(this);
}
