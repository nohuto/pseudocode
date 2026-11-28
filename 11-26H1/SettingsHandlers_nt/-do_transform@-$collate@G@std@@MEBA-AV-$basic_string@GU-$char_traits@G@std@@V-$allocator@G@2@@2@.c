/*
 * XREFs of ?do_transform@?$collate@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEBG0@Z @ 0x1800E3FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002C6E0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1800E4D48 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::collate<unsigned short>::do_transform(
        __int64 a1,
        _QWORD *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  size_t v7; // rax
  __int64 v8; // rax
  const _Collvec *v9; // r8
  wchar_t *v10; // r10

  std::wstring::wstring(a2);
  v7 = a4 - a3;
  do
  {
    if ( !v7 )
      break;
    std::wstring::resize(a2, v7);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2);
    v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)a2);
    v7 = _Wcsxfrm(v10, (wchar_t *)(v8 + 2LL * a2[2]), a3, a4, v9);
  }
  while ( v7 > a2[2] );
  std::wstring::resize(a2, v7);
  return a2;
}
