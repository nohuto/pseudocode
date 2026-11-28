/*
 * XREFs of ?rfind@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x1800CC17C
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x1800CC6C4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ClearWatsonCrashRequestForAgent@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18025AA14 (-ClearWatsonCrashRequestForAgent@AgentWatsonCrashManager@Diagnostics@Microsoft@@QEAAXV-$basic_st.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180025850 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ?eq_int_type@?$_WChar_traits@_W@std@@SA_NGG@Z @ 0x1801D30F0 (-eq_int_type@-$_WChar_traits@_W@std@@SA_NGG@Z.c)
 */

__int64 __fastcall std::wstring_view::rfind(unsigned __int16 **a1, unsigned __int16 *a2)
{
  __int64 v2; // r10
  unsigned __int64 v4; // r11
  unsigned __int64 v6; // rcx
  unsigned __int16 *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int16 *i; // rbx
  __int64 v11; // r11

  v2 = -1LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v6 = (unsigned __int64)a1[1];
  v7 = *a1;
  if ( v4 )
  {
    if ( v4 <= v6 )
    {
      v8 = v6 - v4;
      v9 = -1LL;
      if ( v8 != -1 )
        v9 = v8;
      for ( i = &v7[v9];
            !(unsigned __int8)std::_WChar_traits<wchar_t>::eq_int_type(*i)
         || (unsigned int)std::_WChar_traits<wchar_t>::compare((__int64)i, a2, v11);
            --i )
      {
        if ( i == v7 )
          return v2;
      }
      return i - v7;
    }
  }
  else if ( v6 != -1LL )
  {
    return v6;
  }
  return v2;
}
