/*
 * XREFs of ??1CFolderContentsInfo@@AEAA@XZ @ 0x180389228
 * Callers:
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x18038A46C (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFolderContentsInfo::~CFolderContentsInfo(HGLOBAL *this)
{
  GlobalFree(this[80]);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(this + 5);
}
