/*
 * XREFs of ??$_Resize@U_Value_init_tag@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18017E618
 * Callers:
 *     ??0EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017E5B8 (--0EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Uninitialized_value_construct_n@V?$allocator@U?$pair@U_GUID@@K@std@@@std@@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@U_GUID@@K@std@@@0@@Z @ 0x1802BCBA4 (--$_Uninitialized_value_construct_n@V-$allocator@U-$pair@U_GUID@@K@std@@@std@@@std@@YAPEAU-$pair.c)
 */

unsigned __int64 __fastcall std::vector<std::pair<_GUID,unsigned long>>::_Resize<std::_Value_init_tag>(__int64 *a1)
{
  __int64 v1; // r11
  unsigned __int64 result; // rax
  unsigned __int64 v3; // r10
  __int64 v4; // r8

  v1 = *a1;
  result = (unsigned __int64)((unsigned __int128)((a1[1] - *a1) * (__int128)0x6666666666666667LL) >> 64) >> 63;
  v3 = (a1[1] - *a1) / 20;
  if ( v3 <= 0xA )
  {
    if ( v3 < 0xA )
    {
      if ( (unsigned __int64)((a1[2] - v1) / 20) >= 0xA )
      {
        result = std::_Uninitialized_value_construct_n<std::allocator<std::pair<_GUID,unsigned long>>>(a1[1], 10 - v3);
        *(_QWORD *)(v4 + 8) = result;
      }
      else
      {
        return std::vector<std::pair<_GUID,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(a1);
      }
    }
  }
  else
  {
    result = v1 + 200;
    a1[1] = v1 + 200;
  }
  return result;
}
