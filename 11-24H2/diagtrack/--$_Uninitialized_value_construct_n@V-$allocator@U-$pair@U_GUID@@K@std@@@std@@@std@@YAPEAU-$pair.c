/*
 * XREFs of ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@U_GUID@@K@std@@@0@@Z @ 0x1802BCBA4
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18017E618 (--$_Resize@U_Value_init_tag@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802BCAA8 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pai.c)
 * Callees:
 *     ??$_Emplace_back@$$V@?$_Uninitialized_backout_al@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@std@@QEAAXXZ @ 0x1802BC9E0 (--$_Emplace_back@$$V@-$_Uninitialized_backout_al@V-$allocator@U-$pair@U_GUID@@K@std@@@std@@@std@.c)
 */

__int64 __fastcall std::_Uninitialized_value_construct_n<std::allocator<std::pair<_GUID,unsigned long>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]

  v4 = a1;
  v5 = a1;
  v6 = a3;
  if ( a2 )
  {
    while ( std::_Uninitialized_backout_al<std::allocator<std::pair<_GUID,unsigned long>>>::_Emplace_back<>((__int64)&v4) != 1 )
      ;
    return v5;
  }
  return a1;
}
