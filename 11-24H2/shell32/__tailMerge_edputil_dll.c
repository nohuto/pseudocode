/*
 * XREFs of __tailMerge_edputil_dll @ 0x1802412D2
 * Callers:
 *     __imp_load_EdpGetIsManaged @ 0x180241351 (__imp_load_EdpGetIsManaged.c)
 *     __imp_load_EdpRequestAccess @ 0x180241363 (__imp_load_EdpRequestAccess.c)
 *     __imp_load_EdpGetEnterpriseIdForDataObject @ 0x180241375 (__imp_load_EdpGetEnterpriseIdForDataObject.c)
 *     __imp_load_EdpGetEnterpriseIdForClipboard @ 0x180241387 (__imp_load_EdpGetEnterpriseIdForClipboard.c)
 *     __imp_load_EdpUtilFreeEnterpriseContext @ 0x180241399 (__imp_load_EdpUtilFreeEnterpriseContext.c)
 *     __imp_load_EdpUtilGetEnterpriseContextByName @ 0x1802413AB (__imp_load_EdpUtilGetEnterpriseContextByName.c)
 *     __imp_load_EdpCheckAccess @ 0x1802413BD (__imp_load_EdpCheckAccess.c)
 *     __imp_load_EdpGetPrimaryIdentities @ 0x1802413CF (__imp_load_EdpGetPrimaryIdentities.c)
 *     __imp_load_EdpGetContextForProcess @ 0x1802459C8 (__imp_load_EdpGetContextForProcess.c)
 *     __imp_load_EdpIsContextExemptOrEnlightenedAllowed @ 0x1802459DA (__imp_load_EdpIsContextExemptOrEnlightenedAllowed.c)
 *     __imp_load_EdpCheckAccessForContext @ 0x1802459EC (__imp_load_EdpCheckAccessForContext.c)
 *     __imp_load_EdpFreeContext @ 0x1802459FE (__imp_load_EdpFreeContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_edputil_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_edputil_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
