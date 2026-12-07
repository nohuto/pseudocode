/*
 * XREFs of __tailMerge_chartv_dll
 * Callers:
 *     __imp_load_?CvCloseDataSource@@YAJ_K@Z
 *     __imp_load_?CvCreateDataSource@@YAJKGKPEA_K@Z
 *     __imp_load_?CvGetData@@YAJ_KKPEAUtagVARIANT@@@Z
 *     __imp_load_?CvInitialize@@YAJXZ
 *     __imp_load_?CvSetData@@YAJ_KKPEAUtagVARIANT@@@Z
 *     __imp_load_?CvUninitialize@@YAJXZ
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_chartv_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_chartv_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
