/*
 * XREFs of McTemplateU0qiq_EtwWriteTransfer @ 0x1400451E8
 * Callers:
 *     NtfsGetMaxLengthForCachedBin @ 0x14017CFC4 (NtfsGetMaxLengthForCachedBin.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0qiq_EtwWriteTransfer(__int64 a1, __int64 a2, int a3, __int64 a4, char a5)
{
  __int64 v6; // [rsp+30h] [rbp-11h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-1h] BYREF
  int *v8; // [rsp+50h] [rbp+Fh]
  __int64 v9; // [rsp+58h] [rbp+17h]
  __int64 *v10; // [rsp+60h] [rbp+1Fh]
  __int64 v11; // [rsp+68h] [rbp+27h]
  char *v12; // [rsp+70h] [rbp+2Fh]
  __int64 v13; // [rsp+78h] [rbp+37h]
  int v14; // [rsp+B0h] [rbp+6Fh] BYREF

  v14 = a3;
  v11 = 8LL;
  v9 = 4LL;
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  v13 = 4LL;
  v8 = &v14;
  v10 = &v6;
  v12 = &a5;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &bitmpsup_c20672, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
