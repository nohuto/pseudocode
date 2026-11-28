/*
 * XREFs of ??$_Traits_find_first_not_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z @ 0x1804E081C
 * Callers:
 *     ?TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V23@@Z @ 0x1804E2024 (-TrimWhiteSpaceFromString@CDesktopSpotlightOpenContextMenuVerb@@AEAA-AV-$basic_string@GU-$char_t.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?find@?$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z @ 0x1802AEF1C (-find@-$_WChar_traits@G@std@@SAPEBGPEBG_KAEBG@Z.c)
 *     ?_Mark@?$_String_bitmap@G$0A@@std@@QEAA_NPEBGQEBG@Z @ 0x18047738C (-_Mark@-$_String_bitmap@G$0A@@std@@QEAA_NPEBGQEBG@Z.c)
 */

__int64 __fastcall std::_Traits_find_first_not_of<std::char_traits<unsigned short>,1>(
        _WORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int64 v6; // r10
  _WORD *v7; // r11
  _WORD *j; // r8
  __int64 v9; // r8
  _WORD *i; // rcx
  _BYTE v13[256]; // [rsp+20h] [rbp-118h] BYREF

  if ( !a2 )
    return -1LL;
  memset_0(v13, 0, sizeof(v13));
  if ( std::_String_bitmap<unsigned short,0>::_Mark((__int64)v13, L" \t\r\n", &asc_1806996B8[a5]) )
  {
    for ( i = a1; (unsigned __int64)i < v6; ++i )
    {
      if ( *i >= 0x100u || !v13[(unsigned __int16)*i] )
        return i - a1;
    }
    return -1LL;
  }
  for ( j = a1; (unsigned __int64)j < v6; j = (_WORD *)(v9 + 2) )
  {
    if ( !std::_WChar_traits<unsigned short>::find(v7, a5, j) )
      return (v9 - (__int64)a1) >> 1;
  }
  return -1LL;
}
