/*
 * XREFs of ??0overflow_error@std@@QEAA@PEBD@Z
 * Callers:
 *     ??$checked_add@II@detail@bond@@YAIII@Z
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z
 *     ??0CbsLanguageFeature@@QEAA@PEBUFeatureResult@@@Z
 *     ?checked_add@detail@bond@@YAPEBDPEBDI@Z
 *     ?DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?DoGetValueAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 * Callees:
 *     ??0logic_error@std@@QEAA@PEBD@Z
 */

std::overflow_error *__fastcall std::overflow_error::overflow_error(std::overflow_error *this, const char *a2)
{
  std::logic_error::logic_error(this, a2);
  *(_QWORD *)this = &std::logic_error::`vftable';
  return this;
}
