/*
 * XREFs of ??0?$_CharSpan@$$CB_W@tlx@@QEAA@PEB_W@Z @ 0x1802E88DC
 * Callers:
 *     ??$_LowerBoundNonEmpty@PEB_W@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEBAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@1@AEBQEB_W@Z @ 0x1800F2530 (--$_LowerBoundNonEmpty@PEB_W@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@.c)
 *     ??$?RPEB_WV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_W_W$0A@@istring_less_ordinal@tlx@@QEBA_NAEBQEB_WAEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F26E0 (--$-RPEB_WV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@_W_W$0A@@istring_less.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall tlx::_CharSpan<wchar_t const>::_CharSpan<wchar_t const>(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax

  *a1 = a2;
  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  a1[1] = v2;
  return a1;
}
