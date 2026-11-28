/*
 * XREFs of ??$find@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@V10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x180197298
 * Callers:
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801977CC (-Update@ThemeMRU@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002A164 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??D?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@std@@QEBAAEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@1@XZ @ 0x1801974E8 (--D-$_Deque_unchecked_iterator@V-$_Deque_val@U-$_Deque_simple_types@U-$pair@V-$basic_string@DU-$.c)
 */

_QWORD *__fastcall std::find<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>,std::wstring>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // rax
  __int64 v6; // rbp
  __int64 v8; // rbx
  __int64 v10; // rdx
  const wchar_t *v11; // rax
  __int64 v12; // rdx
  const wchar_t *v13; // r8
  _QWORD *result; // rax
  _QWORD v15[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD **)a2;
  v6 = *(_QWORD *)(a3 + 16);
  v8 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)a2 )
    v4 = (_QWORD *)*v4;
  v15[0] = v4;
  while ( 1 )
  {
    v15[1] = v8;
    if ( v8 == v6 )
      break;
    std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,enum Windows::Data::BlueLightReduction::_bond_enumerators::ChangeSource::ChangeSource>>>>::operator*(v15);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a4);
    v11 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v10);
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v11, *(_QWORD *)(v12 + 16), v13, *(_QWORD *)(a4 + 16)) )
      break;
    ++v8;
  }
  *a1 = *(_QWORD *)a2;
  result = a1;
  *(_QWORD *)(a2 + 16) = v8;
  a1[2] = v8;
  a1[1] = 0LL;
  return result;
}
