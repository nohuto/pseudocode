/*
 * XREFs of ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z @ 0x1804EEBC0
 * Callers:
 *     ?ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextMenuVerb@@AEAAJXZ @ 0x1804EE470 (-ReadPropertyBagFromDesktopSpotlightCLSIDRegistryAndUpdateFormCode@CDesktopSpotlightOpenContextM.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x1801B8524 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z @ 0x18021C824 (-_Check_offset@-$_String_val@U-$_Simple_types@G@std@@@std@@QEBAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$_Traits_find_first_not_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z @ 0x1804ECEB8 (--$_Traits_find_first_not_of@U-$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z.c)
 *     ??$_Traits_find_last_not_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z @ 0x1804ECFB8 (--$_Traits_find_last_not_of@U-$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z.c)
 *     memmove_0 @ 0x1805FD9E0 (memmove_0.c)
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
    v6 = (_WORD *)*a3;
  v7 = std::_Traits_find_first_not_of<std::char_traits<unsigned short>,1>(v6, a3[2], (__int64)a3, a4, 4LL);
  if ( v7 != -1LL )
  {
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)a3, 0LL);
    v10 = a3[2];
    if ( v10 < v7 )
      v7 = a3[2];
    v11 = (char *)a3;
    if ( a3[3] > 7uLL )
      v11 = (char *)*a3;
    v12 = v10 - v7;
    memmove_0(v11, &v11[2 * v7], 2 * v12 + 2);
    a3[2] = v12;
  }
  v13 = a3;
  if ( a3[3] > 7uLL )
    v13 = (_WORD *)*a3;
  v14 = std::_Traits_find_last_not_of<std::char_traits<unsigned short>,1>(v13, a3[2], v8, v9, 4LL);
  std::wstring::resize(a3, v14 + 1);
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
