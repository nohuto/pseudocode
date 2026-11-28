/*
 * XREFs of ??0overflow_error@std@@QEAA@PEBD@Z @ 0x180059C3C
 * Callers:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z @ 0x180056FEC (--$checked_multiply@I@detail@bond@@YAIIE@Z.c)
 *     ?checked_add@detail@bond@@YAPEBDPEBDI@Z @ 0x18006181C (-checked_add@detail@bond@@YAPEBDPEBDI@Z.c)
 *     ?DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18006CD70 (-DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?DoGetValueAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18006CE80 (-DoGetValueAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z @ 0x1800DC030 (--0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z.c)
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x1800E4944 (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 *     ??$checked_add@II@detail@bond@@YAIII@Z @ 0x1800E9844 (--$checked_add@II@detail@bond@@YAIII@Z.c)
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x180059C64 (--0logic_error@std@@QEAA@PEBD@Z.c)
 */

std::overflow_error *__fastcall std::overflow_error::overflow_error(std::overflow_error *this, const char *a2)
{
  std::logic_error::logic_error(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
