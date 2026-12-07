/*
 * XREFs of ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::collate<unsigned short>::do_transform(
        const _Collvec *a1,
        _QWORD *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  size_t v8; // rax
  _QWORD *v9; // rax
  wchar_t *v10; // rax
  wchar_t *v11; // rdx

  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v8 = a4 - a3;
  do
  {
    if ( !v8 )
    {
      break;
    }
    std::wstring::resize(a2, (_BYTE *)v8);
    v9 = std::wstring::c_str(a2);
    v10 = (wchar_t *)std::wstring::c_str(a2, (char *)v9 + 2 * a2[2]);
    v8 = _Wcsxfrm(v10, v11, a3, a4, a1 + 1);
  }
  while ( v8 > a2[2] );
  std::wstring::resize(a2, (_BYTE *)v8);
  return a2;
}
