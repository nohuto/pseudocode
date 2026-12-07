/*
 * XREFs of ??D?$_Deque_unchecked_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@XZ
 * Callers:
 *     ??D?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@std@@@std@@@std@@@std@@QEBAAEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4ChangeSource@3_bond_enumerators@BlueLightReduction@Data@Windows@@@1@XZ
 * Callees:
 *     ?_Subscript@?$_Deque_val@U?$_Deque_simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@std@@@std@@@std@@QEBAAEBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@_K@Z
 */

__int64 __fastcall std::_Deque_unchecked_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::wstring>>>::operator*(
        __int64 *a1)
{
  return std::_Deque_val<std::_Deque_simple_types<std::pair<std::string,std::string>>>::_Subscript(*a1, a1[1]);
}
