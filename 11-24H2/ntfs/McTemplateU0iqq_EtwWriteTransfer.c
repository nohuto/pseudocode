/*
 * XREFs of McTemplateU0iqq_EtwWriteTransfer @ 0x140044E18
 * Callers:
 *     NtfsDeleteCachedLcnAtIndex @ 0x140174840 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsRemoveCachedLcn @ 0x1401755F0 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x140179770 (NtfsInsertCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x14017A830 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGetCachedBinIndex @ 0x14017CE80 (NtfsGetCachedBinIndex.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0iqq_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  _BYTE v6[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v7; // [rsp+40h] [rbp-40h]
  __int64 v8; // [rsp+48h] [rbp-38h]
  int *v9; // [rsp+50h] [rbp-30h]
  __int64 v10; // [rsp+58h] [rbp-28h]
  char *v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h]
  __int64 v13; // [rsp+A0h] [rbp+20h] BYREF
  int v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = a4;
  v13 = a3;
  v8 = 8LL;
  v10 = 4LL;
  v7 = &v13;
  v12 = 4LL;
  v9 = &v14;
  v11 = &a5;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &bitmpsup_c20567, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v6);
}
