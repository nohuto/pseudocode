/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801BC6F4
 * Callers:
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$3 @ 0x1805FF7B7 (_StateRepoNewMenuCache--GetAppPackageInfo_--_1_--dtor$3.c)
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$4 @ 0x1805FF7C9 (_StateRepoNewMenuCache--GetAppPackageInfo_--_1_--dtor$4.c)
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$6 @ 0x1805FF7ED (_StateRepoNewMenuCache--GetAppPackageInfo_--_1_--dtor$6.c)
 *     _StateRepoNewMenuCache::GetAppPackageInfo_::_1_::dtor$11 @ 0x1805FF811 (_StateRepoNewMenuCache--GetAppPackageInfo_--_1_--dtor$11.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$8 @ 0x180609FC3 (_GetPidlsFromTaskbarLayout_--_1_--dtor$8.c)
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$10 @ 0x180609FD5 (_GetPidlsFromTaskbarLayout_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(
        HSTRING *this)
{
  Windows::Internal::String::~String(this);
}
