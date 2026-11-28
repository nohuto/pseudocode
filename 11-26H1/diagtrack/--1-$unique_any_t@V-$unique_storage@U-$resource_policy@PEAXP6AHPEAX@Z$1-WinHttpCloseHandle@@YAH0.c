/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?WinHttpCloseHandle@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18017F1B8
 * Callers:
 *     _Microsoft::Diagnostics::HttpConnection::HttpConnection_::_1_::dtor$3 @ 0x18037158C (_Microsoft--Diagnostics--HttpConnection--HttpConnection_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$3 @ 0x1803718D0 (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::HttpRequest::HttpRequest_::_1_::dtor$7 @ 0x180389CA4 (_Microsoft--Diagnostics--HttpRequest--HttpRequest_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        __int64 a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int WinHttpCloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(a1);
}
