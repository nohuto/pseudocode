/*
 * XREFs of ?get_not_null@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEBAPEBGXZ @ 0x1801B8D00
 * Callers:
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18038B94C (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::get_not_null(
        __int64 a1)
{
  const WCHAR *result; // rax

  result = &pszStart;
  if ( *(_QWORD *)a1 )
    return *(const WCHAR **)a1;
  return result;
}
