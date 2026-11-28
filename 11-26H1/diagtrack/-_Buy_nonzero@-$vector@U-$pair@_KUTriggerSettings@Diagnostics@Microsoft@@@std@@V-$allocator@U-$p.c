/*
 * XREFs of ?_Buy_nonzero@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x18008B058
 * Callers:
 *     ??0?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18008AFB4 (--0-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pair@_KUTrig.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x18008B0C0 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Buy_nonzero(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 size_of; // rax
  __int64 v5; // rax
  unsigned __int64 result; // rax

  if ( a2 > 0x666666666666666LL )
    std::_Xlength_error("vector too long");
  size_of = std::_Get_size_of_n<40>(a2);
  v5 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *a1 = v5;
  a1[1] = v5;
  result = v5 + 40 * a2;
  a1[2] = result;
  return result;
}
