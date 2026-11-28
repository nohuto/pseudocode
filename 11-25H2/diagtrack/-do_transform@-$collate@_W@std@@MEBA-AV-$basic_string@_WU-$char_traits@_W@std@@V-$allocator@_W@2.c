/*
 * XREFs of ?do_transform@?$collate@_W@std@@MEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@PEB_W0@Z @ 0x180225D10
 * Callers:
 *     <none>
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18002E810 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??A?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x18002E898 (--A-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::collate<wchar_t>::do_transform(
        const _Collvec *a1,
        __int64 a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  unsigned __int64 v8; // rax
  char *v9; // rax
  wchar_t *v10; // r10

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v8 = a4 - a3;
  do
  {
    if ( !v8 )
      break;
    std::wstring::resize(a2, v8);
    std::wstring::operator[](a2);
    v9 = std::wstring::operator[](a2);
    v8 = _Wcsxfrm((wchar_t *)v9, v10, a3, a4, a1 + 1);
  }
  while ( v8 > *(_QWORD *)(a2 + 16) );
  std::wstring::resize(a2, v8);
  return a2;
}
