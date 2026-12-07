/*
 * XREFs of ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z
 * Callers:
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ
 * Callees:
 *     ??$_Traits_find_first_not_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z
 *     ??$_Traits_find_last_not_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 *     __security_check_cookie
 *     memmove_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopSpotlightOpenContextMenuVerb::TrimWhiteSpaceFromString(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  _WORD *v6; // rcx
  unsigned __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rsi
  char *v11; // rcx
  unsigned __int64 v12; // rsi
  _WORD *v13; // rcx
  __int64 v14; // rax

  v6 = a3;
  if ( a3[3] > 7uLL )
  {
    v6 = (_WORD *)*a3;
  }
  v7 = std::_Traits_find_first_not_of<std::char_traits<unsigned short>,1>(v6, a3[2], (__int64)a3, a4, 4LL);
  if ( v7 != -1LL )
  {
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)a3, 0LL);
    v10 = a3[2];
    if ( v10 < v7 )
    {
      v7 = a3[2];
    }
    v11 = (char *)a3;
    if ( a3[3] > 7uLL )
    {
      v11 = (char *)*a3;
    }
    v12 = v10 - v7;
    memmove_0(v11, &v11[2 * v7], 2 * v12 + 2);
    a3[2] = v12;
  }
  v13 = a3;
  if ( a3[3] > 7uLL )
  {
    v13 = (_WORD *)*a3;
  }
  v14 = std::_Traits_find_last_not_of<std::char_traits<unsigned short>,1>(v13, a3[2], v8, v9, 4LL);
  std::wstring::resize(a3, (_BYTE *)(v14 + 1));
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_OWORD *)a2 = *(_OWORD *)a3;
  *(_OWORD *)(a2 + 16) = *((_OWORD *)a3 + 1);
  a3[2] = 0LL;
  a3[3] = 7LL;
  *(_WORD *)a3 = 0;
  std::wstring::_Tidy_deallocate((__int64)a3);
  return a2;
}
