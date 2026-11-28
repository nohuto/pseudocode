/*
 * XREFs of swscanf_s @ 0x1801FFC68
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x180015D10 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 *     _Microsoft::Diagnostics::IdleDetector::GetMostRecentUpgradeData_::_2_::_lambda_1_::operator() @ 0x18007AD08 (_Microsoft--Diagnostics--IdleDetector--GetMostRecentUpgradeData_--_2_--_lambda_1_--operator().c)
 *     ?PreciseUtc8601ToFileTime@Time@Utils@Diagnostics@Microsoft@@SA?AU_FILETIME@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18026DE24 (-PreciseUtc8601ToFileTime@Time@Utils@Diagnostics@Microsoft@@SA-AU_FILETIME@@AEBV-$basic_string@_.c)
 *     ?PointerCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18035D154 (-PointerCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x1801FE464 (__local_stdio_scanf_options.c)
 *     _o___stdio_common_vswscanf_0 @ 0x1801FF7F6 (_o___stdio_common_vswscanf_0.c)
 */

int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, 0LL, va);
}
