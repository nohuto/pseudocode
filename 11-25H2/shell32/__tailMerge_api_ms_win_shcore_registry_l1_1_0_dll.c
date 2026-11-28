/*
 * XREFs of __tailMerge_api_ms_win_shcore_registry_l1_1_0_dll @ 0x180236120
 * Callers:
 *     __imp_load_SHQueryValueExW @ 0x18023619F (__imp_load_SHQueryValueExW.c)
 *     __imp_load_SHGetValueW @ 0x180236437 (__imp_load_SHGetValueW.c)
 *     __imp_load_SHDeleteValueW @ 0x180236449 (__imp_load_SHDeleteValueW.c)
 *     __imp_load_SHSetValueW @ 0x18023645B (__imp_load_SHSetValueW.c)
 *     __imp_load_SHDeleteKeyW @ 0x18023646D (__imp_load_SHDeleteKeyW.c)
 *     __imp_load_SHEnumValueW @ 0x18023647F (__imp_load_SHEnumValueW.c)
 *     __imp_load_SHEnumKeyExW @ 0x18023651C (__imp_load_SHEnumKeyExW.c)
 *     __imp_load_SHRegGetValueW @ 0x18023667A (__imp_load_SHRegGetValueW.c)
 *     __imp_load_SHDeleteKeyA @ 0x180236771 (__imp_load_SHDeleteKeyA.c)
 *     __imp_load_SHRegSetPathW @ 0x180236983 (__imp_load_SHRegSetPathW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_registry_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_registry_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
