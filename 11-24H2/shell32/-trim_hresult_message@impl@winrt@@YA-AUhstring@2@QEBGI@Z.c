/*
 * XREFs of ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x18024A368
 * Callers:
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x18024A158 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@impl@1@@Z @ 0x180293664 (--0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@AEBUslim_source_location@im.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBGI@Z @ 0x180163A74 (--0hstring@winrt@@QEAA@PEBGI@Z.c)
 */

winrt::hstring *__fastcall winrt::impl::trim_hresult_message(winrt::hstring *a1, winrt::impl *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned __int16 *i; // rdi

  v3 = a3;
  for ( i = (unsigned __int16 *)((char *)a2 + 2 * a3 - 2); v3; --v3 )
  {
    if ( !(unsigned int)_o_iswspace(*i) )
      break;
    --i;
  }
  winrt::hstring::hstring(a1, a2, v3);
  return a1;
}
