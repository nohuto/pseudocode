/*
 * XREFs of __tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll @ 0x180130E92
 * Callers:
 *     __imp_load_BaseRegFlushKey @ 0x180130F11 (__imp_load_BaseRegFlushKey.c)
 *     __imp_load_BaseRegCloseKey @ 0x180130F23 (__imp_load_BaseRegCloseKey.c)
 *     __imp_load_BaseRegCreateKey @ 0x180130F35 (__imp_load_BaseRegCreateKey.c)
 *     __imp_load_BaseRegOpenKey @ 0x180130FF0 (__imp_load_BaseRegOpenKey.c)
 *     __imp_load_BaseRegGetVersion @ 0x180131002 (__imp_load_BaseRegGetVersion.c)
 *     __imp_load_BaseRegDeleteKeyEx @ 0x180131014 (__imp_load_BaseRegDeleteKeyEx.c)
 *     __imp_load_BaseRegDeleteValue @ 0x180131026 (__imp_load_BaseRegDeleteValue.c)
 *     __imp_load_RemoteRegEnumKeyWrapper @ 0x180131038 (__imp_load_RemoteRegEnumKeyWrapper.c)
 *     __imp_load_RemoteRegEnumValueWrapper @ 0x18013104A (__imp_load_RemoteRegEnumValueWrapper.c)
 *     __imp_load_SafeBaseRegGetKeySecurity @ 0x18013105C (__imp_load_SafeBaseRegGetKeySecurity.c)
 *     __imp_load_MIDL_user_free_Ext @ 0x18013106E (__imp_load_MIDL_user_free_Ext.c)
 *     __imp_load_BaseRegSetKeySecurity @ 0x180131080 (__imp_load_BaseRegSetKeySecurity.c)
 *     __imp_load_BaseRegLoadKey @ 0x180131092 (__imp_load_BaseRegLoadKey.c)
 *     __imp_load_BaseRegUnLoadKey @ 0x1801310A4 (__imp_load_BaseRegUnLoadKey.c)
 *     __imp_load_RemoteRegQueryInfoKeyWrapper @ 0x1801310B6 (__imp_load_RemoteRegQueryInfoKeyWrapper.c)
 *     __imp_load_RemoteRegQueryValueWrapper @ 0x180131165 (__imp_load_RemoteRegQueryValueWrapper.c)
 *     __imp_load_BaseRegSaveKeyEx @ 0x180131177 (__imp_load_BaseRegSaveKeyEx.c)
 *     __imp_load_BaseRegRestoreKey @ 0x180131189 (__imp_load_BaseRegRestoreKey.c)
 *     __imp_load_BaseRegSetValue @ 0x18013119B (__imp_load_BaseRegSetValue.c)
 *     __imp_load_PerfRegSetValue @ 0x1801311AD (__imp_load_PerfRegSetValue.c)
 *     __imp_load_PerfRegQueryInfoKey @ 0x180133655 (__imp_load_PerfRegQueryInfoKey.c)
 *     __imp_load_PerfRegQueryValue @ 0x180133667 (__imp_load_PerfRegQueryValue.c)
 *     __imp_load_PerfRegCloseKey @ 0x180133679 (__imp_load_PerfRegCloseKey.c)
 *     __imp_load_PerfRegEnumKey @ 0x18013368B (__imp_load_PerfRegEnumKey.c)
 *     __imp_load_PerfRegEnumValue @ 0x18013369D (__imp_load_PerfRegEnumValue.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180100DC0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_advapi32_registry_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &wil_details_featureDescriptors_z,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
