/*
 * XREFs of __tailMerge_wldp_dll @ 0x18023EBD6
 * Callers:
 *     __imp_load_?WldpQueryPolicySettingEnabled2@@YAJPEBGPEAH@Z @ 0x18023EC55 (__imp_load_-WldpQueryPolicySettingEnabled2@@YAJPEBGPEAH@Z.c)
 *     __imp_load_?WldpIsProductionConfiguration@@YAJPEAH@Z @ 0x18023EC67 (__imp_load_-WldpIsProductionConfiguration@@YAJPEAH@Z.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wldp_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_wldp_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
