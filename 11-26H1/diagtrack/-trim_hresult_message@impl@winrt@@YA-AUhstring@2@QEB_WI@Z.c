/*
 * XREFs of ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEB_WI@Z @ 0x1800D03F0
 * Callers:
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x180085CD4 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 *     ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z @ 0x1801E8FB8 (-message_from_hresult@impl@winrt@@YA-AUhstring@2@Uhresult@2@@Z.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z @ 0x18022F20C (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@im.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEB_WI@Z @ 0x1800D0464 (--0hstring@winrt@@QEAA@PEB_WI@Z.c)
 */

winrt::hstring *__fastcall winrt::impl::trim_hresult_message(winrt::hstring *a1, const wchar_t *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  const wchar_t *i; // rdi

  v3 = a3;
  for ( i = &a2[a3 - 1]; v3; --v3 )
  {
    if ( !(unsigned int)_o_iswspace(*i) )
      break;
    --i;
  }
  winrt::hstring::hstring(a1, a2, v3);
  return a1;
}
