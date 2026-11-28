/*
 * XREFs of ?_Tidy@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1801153B0
 * Callers:
 *     ??1?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18010C2D0 (--1-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_s.c)
 *     ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x180197568 (-LoadFromRegistry@ThemeMRU@@AEAAXXZ.c)
 * Callees:
 *     ?_Reset_map@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x1801152FC (-_Reset_map@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?pop_back@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x180115924 (-pop_back@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$.c)
 */

void __fastcall std::deque<std::wstring>::_Tidy(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 32) )
    std::deque<std::wstring>::pop_back(a1);
  if ( *(_QWORD *)(a1 + 8) )
    std::deque<std::wstring>::_Reset_map(a1);
}
