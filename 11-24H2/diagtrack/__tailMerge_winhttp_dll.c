/*
 * XREFs of __tailMerge_winhttp_dll @ 0x18019E21A
 * Callers:
 *     __imp_load_WinHttpCrackUrl @ 0x18019E299 (__imp_load_WinHttpCrackUrl.c)
 *     __imp_load_WinHttpCloseHandle @ 0x1801C5EFD (__imp_load_WinHttpCloseHandle.c)
 *     __imp_load_WinHttpOpenRequest @ 0x1801C5F0F (__imp_load_WinHttpOpenRequest.c)
 *     __imp_load_WinHttpSetStatusCallback @ 0x1801C5F21 (__imp_load_WinHttpSetStatusCallback.c)
 *     __imp_load_WinHttpSetOption @ 0x1801C5F33 (__imp_load_WinHttpSetOption.c)
 *     __imp_load_WinHttpSetCredentials @ 0x1801C5F45 (__imp_load_WinHttpSetCredentials.c)
 *     __imp_load_WinHttpSendRequest @ 0x1801C5F57 (__imp_load_WinHttpSendRequest.c)
 *     __imp_load_WinHttpQueryOption @ 0x1801C5F69 (__imp_load_WinHttpQueryOption.c)
 *     __imp_load_WinHttpReceiveResponse @ 0x1801C5F7B (__imp_load_WinHttpReceiveResponse.c)
 *     __imp_load_WinHttpWriteData @ 0x1801C5F8D (__imp_load_WinHttpWriteData.c)
 *     __imp_load_WinHttpReadData @ 0x1801C5F9F (__imp_load_WinHttpReadData.c)
 *     __imp_load_WinHttpQueryHeaders @ 0x1801C5FB1 (__imp_load_WinHttpQueryHeaders.c)
 *     __imp_load_WinHttpQueryAuthSchemes @ 0x1801C5FC3 (__imp_load_WinHttpQueryAuthSchemes.c)
 *     __imp_load_WinHttpOpen @ 0x1801C5FE7 (__imp_load_WinHttpOpen.c)
 *     __imp_load_WinHttpSetTimeouts @ 0x1801C5FF9 (__imp_load_WinHttpSetTimeouts.c)
 *     __imp_load_WinHttpConnect @ 0x1801C600B (__imp_load_WinHttpConnect.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18015BC30 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_winhttp_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_winhttp_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
