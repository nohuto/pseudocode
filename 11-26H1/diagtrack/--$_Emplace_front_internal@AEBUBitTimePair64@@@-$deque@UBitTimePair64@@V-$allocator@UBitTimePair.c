/*
 * XREFs of ??$_Emplace_front_internal@AEBUBitTimePair64@@@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@AEAAXAEBUBitTimePair64@@@Z @ 0x18018F714
 * Callers:
 *     ?push_front@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@QEAAXAEBUBitTimePair64@@@Z @ 0x1802549E4 (-push_front@-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@QEAAXAEBUBitTimePai.c)
 * Callees:
 *     ?_Growmap@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@AEAAX_K@Z @ 0x18002B3AC (-_Growmap@-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@AEAAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Subscript@?$_Deque_val@U?$_Deque_simple_types@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBAAEBV?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@2@_K@Z @ 0x18023604C (-_Subscript@-$_Deque_val@U-$_Deque_simple_types@V-$unique_ptr@VEtmWorkItem@EventTranscriptManage.c)
 *     ?_Getblock@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@AEBA_J_K@Z @ 0x180236300 (-_Getblock@-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@AEBA_J_K@Z.c)
 */

_QWORD *__fastcall std::deque<BitTimePair64>::_Emplace_front_internal<BitTimePair64 const &>(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rcx
  bool v5; // zf
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rbp
  _QWORD *result; // rax

  if ( (a1[3] & 1) == 0 && a1[2] <= (unsigned __int64)(a1[4] + 2LL) >> 1 )
    std::deque<BitTimePair64>::_Growmap(a1);
  v4 = 2LL * a1[2];
  v5 = ((v4 - 1) & a1[3]) == 0;
  a1[3] &= v4 - 1;
  v6 = a1[3];
  if ( v5 )
    v6 = v4;
  v7 = v6 - 1;
  v8 = std::deque<BitTimePair64>::_Getblock(a1, v7);
  if ( !*(_QWORD *)(a1[1] + 8 * v8) )
    *(_QWORD *)(a1[1] + 8 * v8) = std::_Allocate<16,std::_Default_allocate_traits>(16LL);
  result = (_QWORD *)std::_Deque_val<std::_Deque_simple_types<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>>::_Subscript(
                       a1,
                       v7);
  *result = *a2;
  a1[3] = v7;
  ++a1[4];
  return result;
}
