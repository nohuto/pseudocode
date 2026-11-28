/*
 * XREFs of McTemplateU0q_EtwWriteTransfer @ 0x14002DD50
 * Callers:
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1400478EC (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x140047C04 (NtfsReallocateReservedUsaBuffer.c)
 *     NtfsBugcheckExceptionFilter @ 0x14004D5E0 (NtfsBugcheckExceptionFilter.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E51D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14022F920 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCompleteMdl @ 0x140246918 (NtfsCompleteMdl.c)
 *     NtfsScrubData @ 0x14029B368 (NtfsScrubData.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0q_EtwWriteTransfer(__int64 a1, __int64 a2, int a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  int v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 2LL, v4);
}
