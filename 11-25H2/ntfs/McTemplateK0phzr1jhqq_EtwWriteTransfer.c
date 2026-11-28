/*
 * XREFs of McTemplateK0phzr1jhqq_EtwWriteTransfer @ 0x140044AE0
 * Callers:
 *     NtfsPrepareBitmapCacheForKSR @ 0x1400E116C (NtfsPrepareBitmapCacheForKSR.c)
 *     NtfsFillKSRDataOnShutdown @ 0x140228378 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1402A3DEC (NtfsRestoreCachedRunsOnKsr.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0phzr1jhqq_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10)
{
  __int64 v11; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-69h] BYREF
  __int64 *v13; // [rsp+50h] [rbp-59h]
  __int64 v14; // [rsp+58h] [rbp-51h]
  unsigned __int16 *v15; // [rsp+60h] [rbp-49h]
  __int64 v16; // [rsp+68h] [rbp-41h]
  __int64 v17; // [rsp+70h] [rbp-39h]
  int v18; // [rsp+78h] [rbp-31h]
  int v19; // [rsp+7Ch] [rbp-2Dh]
  __int64 v20; // [rsp+80h] [rbp-29h]
  __int64 v21; // [rsp+88h] [rbp-21h]
  char *v22; // [rsp+90h] [rbp-19h]
  __int64 v23; // [rsp+98h] [rbp-11h]
  char *v24; // [rsp+A0h] [rbp-9h]
  __int64 v25; // [rsp+A8h] [rbp-1h]
  char *v26; // [rsp+B0h] [rbp+7h]
  __int64 v27; // [rsp+B8h] [rbp+Fh]

  v16 = 2LL;
  v11 = 0LL;
  v13 = &v11;
  v19 = 0;
  v15 = &a5;
  v17 = a6;
  v14 = 8LL;
  v18 = 2 * a5;
  v20 = a7;
  v22 = &a8;
  v24 = &a9;
  v26 = &a10;
  v21 = 16LL;
  v23 = 2LL;
  v25 = 4LL;
  v27 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, a2, a3, 8u, (PEVENT_DATA_DESCRIPTOR)v12);
}
