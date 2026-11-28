/*
 * XREFs of ??$_Traits_find_last_not_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z @ 0x1804ECFB8
 * Callers:
 *     ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z @ 0x1804EEBC0 (-TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA-AV-$basic_string@GU-$char_t.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?find@?$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z @ 0x1802B0604 (-find@-$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z.c)
 *     ?_Mark@?$_String_bitmap@G$0A@@std@@QEAA_NPEBGQEBG@Z @ 0x1804833CC (-_Mark@-$_String_bitmap@G$0A@@std@@QEAA_NPEBGQEBG@Z.c)
 */

__int64 __fastcall std::_Traits_find_last_not_of<std::char_traits<unsigned short>,1>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rbx
  bool v7; // zf
  __int64 v8; // r9
  _WORD *v9; // r10
  __int64 v10; // rax
  _WORD *i; // r8
  _WORD *v12; // r8
  _WORD *j; // rcx
  _BYTE v15[256]; // [rsp+20h] [rbp-118h] BYREF

  v5 = -1LL;
  if ( !a2 )
    return v5;
  memset_0(v15, 0, sizeof(v15));
  v7 = std::_String_bitmap<unsigned short,0>::_Mark((__int64)v15, L" \t\r\n", &asc_1806B2078[a5]) == 0;
  v10 = -1LL;
  if ( v7 )
  {
    if ( v8 != -1 )
      v10 = v8;
    for ( i = &a1[v10]; std::_WChar_traits<unsigned short>::find(v9, a5, i); i = v12 - 1 )
    {
      if ( v12 == a1 )
        return v5;
    }
    return v12 - a1;
  }
  if ( v8 != -1 )
    v10 = v8;
  for ( j = &a1[v10]; *j < 0x100u && v15[(unsigned __int16)*j]; --j )
  {
    if ( j == a1 )
      return v5;
  }
  return j - a1;
}
