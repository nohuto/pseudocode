/*
 * XREFs of ??$_Traits_find_last_of@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1801FBD44
 * Callers:
 *     ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009F258 (-EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x180163464 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x18018857C (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180188A60 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ?_Match@?$_String_bitmap@_W$0A@@std@@QEBA_N_W@Z @ 0x18014D7CC (-_Match@-$_String_bitmap@_W$0A@@std@@QEBA_N_W@Z.c)
 *     ?_Mark@?$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z @ 0x180161DCC (-_Mark@-$_String_bitmap@_W$0A@@std@@QEAA_NPEB_WQEB_W@Z.c)
 *     __std_find_last_of_trivial_pos_2 @ 0x1801FE200 (__std_find_last_of_trivial_pos_2.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     wmemchr @ 0x180232D34 (wmemchr.c)
 */

__int64 __fastcall std::_Traits_find_last_of<std::char_traits<wchar_t>>(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned __int64 a3,
        wchar_t *a4,
        size_t N)
{
  unsigned __int64 v6; // rbx
  unsigned __int16 *v9; // rbx
  _BYTE v10[256]; // [rsp+20h] [rbp-138h] BYREF

  v6 = a3;
  if ( !N || !a2 )
    return -1LL;
  if ( a2 - 1 < a3 )
    v6 = a2 - 1;
  if ( v6 + 1 + N >= 0x10 )
    return _std_find_last_of_trivial_pos_2(a1, v6 + 1, a4, N);
  memset_0(v10, 0, sizeof(v10));
  v9 = &a1[v6];
  if ( std::_String_bitmap<wchar_t,0>::_Mark((__int64)v10, a4, &a4[N]) )
  {
    while ( !std::_String_bitmap<wchar_t,0>::_Match((__int64)v10, *v9) )
    {
      if ( v9 == a1 )
        return -1LL;
      --v9;
    }
  }
  else
  {
    while ( !wmemchr(a4, *v9, N) )
    {
      if ( v9 == a1 )
        return -1LL;
      --v9;
    }
  }
  return v9 - a1;
}
