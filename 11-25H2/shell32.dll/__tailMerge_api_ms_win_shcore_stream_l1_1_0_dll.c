/*
 * XREFs of __tailMerge_api_ms_win_shcore_stream_l1_1_0_dll
 * Callers:
 *     __imp_load_IStream_Copy
 *     __imp_load_IStream_Read
 *     __imp_load_IStream_ReadStr
 *     __imp_load_IStream_Reset
 *     __imp_load_IStream_Size
 *     __imp_load_IStream_Write
 *     __imp_load_IStream_WriteStr
 *     __imp_load_SHCreateMemStream
 *     __imp_load_SHCreateStreamOnFileEx
 *     __imp_load_SHCreateStreamOnFileW
 *     __imp_load_SHOpenRegStream2W
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_api_ms_win_shcore_stream_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shcore_stream_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
