/*
 * XREFs of ??$_Uninitialized_copy_n@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@_K0AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@@Z @ 0x18002DE78
 * Callers:
 *     ??$_Assign_counted_range@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@_K@Z @ 0x18002BDD4 (--$_Assign_counted_range@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKey@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@@Z @ 0x18002DCB4 (--$_Destroy_range@V-$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPropertyKe.c)
 *     ??0ValueTypePair@@QEAA@AEBU0@@Z @ 0x18002DF54 (--0ValueTypePair@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
ValueTypePair *__fastcall std::_Uninitialized_copy_n<std::pair<std::wstring,unsigned long> *,std::allocator<std::pair<std::wstring,unsigned long>>>(
        struct ValueTypePair *a1,
        __int64 a2,
        ValueTypePair *a3)
{
  __int64 i; // rsi

  for ( i = a2; i; --i )
  {
    ValueTypePair::ValueTypePair(a3, a1);
    a3 = (ValueTypePair *)((char *)a3 + 40);
    a1 = (struct ValueTypePair *)((char *)a1 + 40);
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PropertyKey>>((__int64)a3, (__int64)a3);
  return a3;
}
