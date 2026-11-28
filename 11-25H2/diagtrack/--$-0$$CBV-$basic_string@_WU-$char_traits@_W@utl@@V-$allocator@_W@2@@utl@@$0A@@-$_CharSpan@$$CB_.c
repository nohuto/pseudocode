/*
 * XREFs of ??$?0$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@$0A@@?$_CharSpan@$$CB_W@tlx@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802E72B0
 * Callers:
 *     ??$_LowerBoundNonEmpty@PEB_W@?$_Tree@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@2@Uistring_less_ordinal@tlx@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@2@$0A@@utl@@AEBAPEAU?$_TreeNode@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V12@@utl@@@1@AEBQEB_W@Z @ 0x1800F2510 (--$_LowerBoundNonEmpty@PEB_W@-$_Tree@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@.c)
 *     ??$?RPEB_WV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_W_W$0A@@istring_less_ordinal@tlx@@QEBA_NAEBQEB_WAEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800F26C0 (--$-RPEB_WV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@_W_W$0A@@istring_less.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@V01@_W_W$0A@@istring_less_ordinal@tlx@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@0@Z @ 0x1800F2740 (--$-RV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@V01@_W_W$0A@@istring_less_.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall tlx::_CharSpan<wchar_t const>::_CharSpan<wchar_t const>(_QWORD *a1, _QWORD *a2)
{
  *a1 = *a2;
  a1[1] = (__int64)(a2[1] - *a2) >> 1;
  return a1;
}
