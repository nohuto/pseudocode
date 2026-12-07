/*
 * XREFs of __tailMerge_api_ms_win_shcore_registry_l1_1_0_dll
 * Callers:
 *     __imp_load_SHDeleteKeyA
 *     __imp_load_SHDeleteKeyW
 *     __imp_load_SHDeleteValueW
 *     __imp_load_SHEnumKeyExW
 *     __imp_load_SHEnumValueW
 *     __imp_load_SHGetValueW
 *     __imp_load_SHQueryValueExW
 *     __imp_load_SHRegGetValueW
 *     __imp_load_SHRegSetPathW
 *     __imp_load_SHSetValueW
 * Callees:
 *     __delayLoadHelper2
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
