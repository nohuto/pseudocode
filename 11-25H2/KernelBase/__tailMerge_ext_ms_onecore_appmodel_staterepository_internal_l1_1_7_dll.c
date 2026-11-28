/*
 * XREFs of __tailMerge_ext_ms_onecore_appmodel_staterepository_internal_l1_1_7_dll @ 0x18012A80D
 * Callers:
 *     __imp_load_SRTryCreatePackageDependency2 @ 0x18012A88C (__imp_load_SRTryCreatePackageDependency2.c)
 *     __imp_load_SRGetResolvedPackageFullNameForPackageDependency2 @ 0x18012A95F (__imp_load_SRGetResolvedPackageFullNameForPackageDependency2.c)
 *     __imp_load_SRFindPackageDependency @ 0x18012A983 (__imp_load_SRFindPackageDependency.c)
 *     __imp_load_SRGetPackageDependencyInformation @ 0x18012A995 (__imp_load_SRGetPackageDependencyInformation.c)
 *     __imp_load_SRGetProcessesUsingPackageDependency @ 0x18012A9A7 (__imp_load_SRGetProcessesUsingPackageDependency.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800FD970 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_onecore_appmodel_staterepository_internal_l1_1_7_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_onecore_appmodel_staterepository_internal_l1_1_7_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
