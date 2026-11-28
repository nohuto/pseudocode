/*
 * XREFs of ??$_Traits_find_last_not_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x18023C210
 * Callers:
 *     ?Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800E96AC (-Trim@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 * Callees:
 *     ?_Match@?$_String_bitmap@_W$0A@@std@@QEBA_N_W@Z @ 0x18014D7CC (-_Match@-$_String_bitmap@_W$0A@@std@@QEBA_N_W@Z.c)
 *     ?_Mark@?$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z @ 0x180161DCC (-_Mark@-$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     wmemchr @ 0x180232D34 (wmemchr.c)
 */

__int64 __fastcall std::_Traits_find_last_not_of<std::char_traits<wchar_t>>(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        wchar_t *a4,
        size_t N)
{
  __int64 v7; // rbx
  unsigned __int16 *v8; // rbx
  _BYTE v10[256]; // [rsp+20h] [rbp-138h] BYREF

  if ( !a2 )
    return -1LL;
  v7 = a2 - 1;
  memset_0(v10, 0, sizeof(v10));
  if ( v7 == -1 )
    v7 = -1LL;
  v8 = &a1[v7];
  if ( std::_String_bitmap<wchar_t,0>::_Mark((__int64)v10, a4, &a4[N]) )
  {
    while ( std::_String_bitmap<wchar_t,0>::_Match((__int64)v10, *v8) )
    {
      if ( v8 == a1 )
        return -1LL;
      --v8;
    }
  }
  else
  {
    while ( wmemchr(a4, *v8, N) )
    {
      if ( v8 == a1 )
        return -1LL;
      --v8;
    }
  }
  return v8 - a1;
}
