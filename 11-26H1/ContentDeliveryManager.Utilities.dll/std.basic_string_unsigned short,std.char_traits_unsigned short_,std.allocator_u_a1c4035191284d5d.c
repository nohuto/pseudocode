/*
 * XREFs of ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z
 * Callers:
 *     ??$_Construct@V?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@std@@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@D@std@@@std@@@1@0Uforward_iterator_tag@1@@Z
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0AEBV12@00@Z
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K0PEB_W0@Z
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z
 * Callees:
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 */

bool __fastcall std::wstring::_Grow(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v4; // r8
  bool v5; // zf
  _WORD *v6; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlength_error("string too long");
  }
  if ( *(_QWORD *)(a1 + 24) < a2 )
  {
    std::wstring::_Copy(a1, a2, *(_QWORD *)(a1 + 16));
LABEL_15:
    v5 = a2 == 0;
    return !v5;
  }
  if ( a3 && a2 < 8 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( a2 < v4 )
    {
      v4 = a2;
    }
    std::wstring::_Tidy((const void **)a1, 1, v4);
    goto LABEL_15;
  }
  v5 = a2 == 0;
  if ( !a2 )
  {
    if ( *(_QWORD *)(a1 + 24) < 8uLL )
    {
      v6 = (_WORD *)a1;
    }
    else
    {
      v6 = *(_WORD **)a1;
    }
    *(_QWORD *)(a1 + 16) = 0LL;
    *v6 = 0;
    goto LABEL_15;
  }
  return !v5;
}
