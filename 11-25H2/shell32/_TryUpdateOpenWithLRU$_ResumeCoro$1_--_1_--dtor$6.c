/*
 * XREFs of _TryUpdateOpenWithLRU$_ResumeCoro$1_::_1_::dtor$6 @ 0x180604B7F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x180231D7C (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 */

void __fastcall TryUpdateOpenWithLRU__ResumeCoro_1_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 160) = *(_QWORD *)(a2 + 40) + 96LL;
  std::vector<std::wstring>::~vector<std::wstring>(*(_QWORD *)(a2 + 160));
}
