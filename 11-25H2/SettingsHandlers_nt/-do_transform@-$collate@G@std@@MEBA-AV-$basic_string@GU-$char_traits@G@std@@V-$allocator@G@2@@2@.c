/*
 * XREFs of ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x180140C50
 * Callers:
 *     <none>
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180055F60 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x18012EDCC (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::collate<unsigned short>::do_transform(
        const _Collvec *a1,
        __int64 *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  unsigned __int64 v8; // rax
  wchar_t *v9; // rax
  wchar_t *v10; // rdx

  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v8 = a4 - a3;
  do
  {
    if ( !v8 )
      break;
    std::wstring::resize(a2, v8);
    std::wstring::c_str(a2);
    v9 = (wchar_t *)std::wstring::c_str(a2);
    v8 = _Wcsxfrm(v9, v10, a3, a4, a1 + 1);
  }
  while ( v8 > a2[2] );
  std::wstring::resize(a2, v8);
  return a2;
}
