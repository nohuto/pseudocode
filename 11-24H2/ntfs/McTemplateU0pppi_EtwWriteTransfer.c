/*
 * XREFs of McTemplateU0pppi_EtwWriteTransfer @ 0x140040F70
 * Callers:
 *     NtfsRemoveNtfsMcbEntry @ 0x140027F30 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsModifyBitsInBitmap @ 0x1400C3418 (NtfsModifyBitsInBitmap.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1400E399C (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsDeallocateClusters @ 0x140136400 (NtfsDeallocateClusters.c)
 *     NtfsFreeBitmapRun @ 0x140137200 (NtfsFreeBitmapRun.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x140171AD0 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsAllocateBitmapRun @ 0x140173260 (NtfsAllocateBitmapRun.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0pppi_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _BYTE v3[16]; // [rsp+38h] [rbp-19h] BYREF
  va_list v4; // [rsp+48h] [rbp-9h]
  __int64 v5; // [rsp+50h] [rbp-1h]
  va_list v6; // [rsp+58h] [rbp+7h]
  __int64 v7; // [rsp+60h] [rbp+Fh]
  va_list v8; // [rsp+68h] [rbp+17h]
  __int64 v9; // [rsp+70h] [rbp+1Fh]
  va_list v10; // [rsp+78h] [rbp+27h]
  __int64 v11; // [rsp+80h] [rbp+2Fh]
  __int64 v12; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  __int64 v14; // [rsp+C0h] [rbp+6Fh] BYREF
  va_list va1; // [rsp+C0h] [rbp+6Fh]
  __int64 v16; // [rsp+C8h] [rbp+77h] BYREF
  va_list va2; // [rsp+C8h] [rbp+77h]
  va_list va3; // [rsp+D0h] [rbp+7Fh] BYREF

  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v12 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v14 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v16 = va_arg(va3, _QWORD);
  v5 = 8LL;
  va_copy(v4, va);
  v7 = 8LL;
  va_copy(v6, va1);
  v9 = 8LL;
  va_copy(v8, va2);
  v11 = 8LL;
  va_copy(v10, va3);
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v3);
}
