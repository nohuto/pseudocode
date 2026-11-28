/*
 * XREFs of McTemplateK0ph_EtwWriteTransfer @ 0x14004D210
 * Callers:
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0ph_EtwWriteTransfer(__int64 a1, __int64 a2, const GUID *a3, __int64 a4, __int64 a5)
{
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v7[6]; // [rsp+38h] [rbp-40h] BYREF

  v7[3] = 8LL;
  v6 = 0LL;
  v7[2] = &v6;
  v7[5] = 2LL;
  v7[4] = &a5;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_LOG_FILE_FULL,
           a3,
           3u,
           (PEVENT_DATA_DESCRIPTOR)v7);
}
