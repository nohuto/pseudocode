/*
 * XREFs of ??$_Emplace_one_at_back@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAAAEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@$$QEAU21@@Z @ 0x1800729FC
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180083C1C (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<std::pair<std::wstring,std::wstring>>::_Emplace_one_at_back<std::pair<std::wstring,std::wstring>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 result; // rax

  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 == *(_QWORD *)(a1 + 16) )
    return std::vector<std::pair<std::wstring,std::wstring>>::_Emplace_reallocate<std::pair<std::wstring,std::wstring>>(
             a1,
             v3,
             a2,
             a1);
  *(_OWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 24) = 0LL;
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  *(_OWORD *)(v3 + 32) = 0LL;
  *(_QWORD *)(v3 + 48) = 0LL;
  *(_QWORD *)(v3 + 56) = 0LL;
  *(_OWORD *)(v3 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(v3 + 48) = *(_OWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 7LL;
  *(_WORD *)(a2 + 32) = 0;
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 64;
  return result;
}
