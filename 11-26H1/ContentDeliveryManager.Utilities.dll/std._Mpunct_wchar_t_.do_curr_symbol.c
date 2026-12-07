/*
 * XREFs of ?do_curr_symbol@?$_Mpunct@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z
 *     wcslen_0
 */

__int64 __fastcall std::_Mpunct<wchar_t>::do_curr_symbol(__int64 a1, __int64 a2)
{
  wchar_t *v2; // rdi
  size_t v3; // rax

  v2 = *(wchar_t **)(a1 + 32);
  v3 = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  if ( *v2 )
  {
    v3 = wcslen_0(v2);
  }
  std::wstring::assign(a2, v2, v3);
  return a2;
}
