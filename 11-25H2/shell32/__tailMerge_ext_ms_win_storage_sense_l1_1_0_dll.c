/*
 * XREFs of __tailMerge_ext_ms_win_storage_sense_l1_1_0_dll @ 0x18023E122
 * Callers:
 *     __imp_load_TriggerStorageCleanup @ 0x18023E1A1 (__imp_load_TriggerStorageCleanup.c)
 *     __imp_load_GetStorageInstanceCount @ 0x18023E1B3 (__imp_load_GetStorageInstanceCount.c)
 *     __imp_load_GetStorageDeviceInfo @ 0x18023E1C5 (__imp_load_GetStorageDeviceInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180127A60 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_storage_sense_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_storage_sense_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
