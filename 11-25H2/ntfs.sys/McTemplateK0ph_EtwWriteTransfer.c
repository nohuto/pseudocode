/*
 * XREFs of McTemplateK0ph_EtwWriteTransfer
 * Callers:
 *     NtfsExceptionFilter
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0ph_EtwWriteTransfer(__int64 a1, __int64 a2, const GUID *a3, __int64 a4, __int64 a5)
{
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v8; // [rsp+48h] [rbp-30h]
  __int64 v9; // [rsp+50h] [rbp-28h]
  __int64 *v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-18h]

  v9 = 8LL;
  v6 = 0LL;
  v8 = &v6;
  v11 = 2LL;
  v10 = &a5;
  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, &NTFS_LOG_FILE_FULL, a3, 3u, &v7);
}
