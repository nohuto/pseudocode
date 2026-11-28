/*
 * XREFs of ?_Buy_nonzero@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x18012C768
 * Callers:
 *     ??$_Construct_n@AEBQEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@AEBQEAU12@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_KAEBQEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@1@Z @ 0x18018D50C (--$_Construct_n@AEBQEAU-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@AEBQEAU12@@-$vecto.c)
 * Callees:
 *     ??$_Allocate_at_least_helper@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@std@@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@AEA_K@Z @ 0x1801D3678 (--$_Allocate_at_least_helper@V-$allocator@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

unsigned __int64 __fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Buy_nonzero(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 > 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  v6 = a2;
  v4 = std::_Allocate_at_least_helper<std::allocator<std::pair<std::wstring,unsigned long>>>(a1, &v6);
  *a1 = v4;
  a1[1] = v4;
  result = v4 + 40 * a2;
  a1[2] = result;
  return result;
}
