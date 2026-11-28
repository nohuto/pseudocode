/*
 * XREFs of McTemplateU0ppd_EtwWriteTransfer @ 0x140030878
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1400478EC (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x140047C04 (NtfsReallocateReservedUsaBuffer.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1400BD370 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsDeleteAllocationInternal @ 0x14013CC78 (NtfsDeleteAllocationInternal.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsNonCachedIo @ 0x140214D70 (NtfsNonCachedIo.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14022F920 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsSendUnusedClustersHint @ 0x1402350E0 (NtfsSendUnusedClustersHint.c)
 *     NtfsEnumOnMountToDeleteWorker @ 0x14026C1C0 (NtfsEnumOnMountToDeleteWorker.c)
 *     NtfsIsBootSectorNtfs @ 0x140285628 (NtfsIsBootSectorNtfs.c)
 *     NtfsScrubData @ 0x14029B368 (NtfsScrubData.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0ppd_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-50h] BYREF
  va_list v4; // [rsp+40h] [rbp-40h]
  __int64 v5; // [rsp+48h] [rbp-38h]
  va_list v6; // [rsp+50h] [rbp-30h]
  __int64 v7; // [rsp+58h] [rbp-28h]
  va_list v8; // [rsp+60h] [rbp-20h]
  __int64 v9; // [rsp+68h] [rbp-18h]
  __int64 v10; // [rsp+A0h] [rbp+20h] BYREF
  va_list va; // [rsp+A0h] [rbp+20h]
  __int64 v12; // [rsp+A8h] [rbp+28h] BYREF
  va_list va1; // [rsp+A8h] [rbp+28h]
  va_list va2; // [rsp+B0h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  v5 = 8LL;
  va_copy(v4, va);
  v7 = 8LL;
  va_copy(v6, va1);
  v9 = 4LL;
  va_copy(v8, va2);
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v3);
}
