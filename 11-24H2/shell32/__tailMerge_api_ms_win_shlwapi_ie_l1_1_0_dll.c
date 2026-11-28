/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_ie_l1_1_0_dll @ 0x18023AC9D
 * Callers:
 *     __imp_load_ConnectToConnectionPoint @ 0x18023AD1C (__imp_load_ConnectToConnectionPoint.c)
 *     __imp_load_SHStringFromGUIDW @ 0x18023AD2E (__imp_load_SHStringFromGUIDW.c)
 *     __imp_load_PathFindOnPathW @ 0x18023AD40 (__imp_load_PathFindOnPathW.c)
 *     __imp_load_SHFillRectClr @ 0x18023AD52 (__imp_load_SHFillRectClr.c)
 *     __imp_load_PathFileExistsAndAttributesW @ 0x18023AD64 (__imp_load_PathFileExistsAndAttributesW.c)
 *     __imp_load_IUnknown_HasFocusIO @ 0x18023AD76 (__imp_load_IUnknown_HasFocusIO.c)
 *     __imp_load_SHSetWindowBits @ 0x18023AD88 (__imp_load_SHSetWindowBits.c)
 *     __imp_load_IUnknown_Exec @ 0x18023AD9A (__imp_load_IUnknown_Exec.c)
 *     __imp_load_IUnknown_TranslateAcceleratorIO @ 0x18023ADAC (__imp_load_IUnknown_TranslateAcceleratorIO.c)
 *     __imp_load_SHSetParentHwnd @ 0x18023ADBE (__imp_load_SHSetParentHwnd.c)
 *     __imp_load_PathIsDirectoryW @ 0x18023ADD0 (__imp_load_PathIsDirectoryW.c)
 *     __imp_load_PathIsDirectoryEmptyW @ 0x18023ADE2 (__imp_load_PathIsDirectoryEmptyW.c)
 *     __imp_load_DoesStringRoundTripW @ 0x18023ADF4 (__imp_load_DoesStringRoundTripW.c)
 *     __imp_load_PathFindOnPathExW @ 0x18023AE06 (__imp_load_PathFindOnPathExW.c)
 *     __imp_load_FixSlashesAndColonW @ 0x18023AE18 (__imp_load_FixSlashesAndColonW.c)
 *     __imp_load_IUnknown_QueryStatus @ 0x1802453D5 (__imp_load_IUnknown_QueryStatus.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18012E5B0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shlwapi_ie_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_ie_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
