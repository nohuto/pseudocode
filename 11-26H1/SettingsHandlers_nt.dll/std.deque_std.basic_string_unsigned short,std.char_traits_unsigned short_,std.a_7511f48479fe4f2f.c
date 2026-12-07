/*
 * XREFs of ?push_front@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 * Callers:
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$_Emplace_front_internal@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 */

// attributes: thunk
_QWORD *__fastcall std::deque<std::wstring>::push_front(_QWORD *a1, __int64 a2)
{
  return std::deque<std::wstring>::_Emplace_front_internal<std::wstring const &>(a1, a2);
}
