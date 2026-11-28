/*
 * XREFs of McTemplateK0qqqhxxqqbr7_EtwWriteTransfer @ 0x1401AB98C
 * Callers:
 *     RssRundown @ 0x1402862F0 (RssRundown.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqhxxqqbr7_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        char a5,
        char a6,
        int a7,
        int a8,
        int a9,
        char a10,
        int a11,
        __int64 a12)
{
  __int16 v13; // [rsp+30h] [rbp-B9h] BYREF
  __int64 v14; // [rsp+38h] [rbp-B1h] BYREF
  __int64 v15; // [rsp+40h] [rbp-A9h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-99h] BYREF
  int *v17; // [rsp+60h] [rbp-89h]
  __int64 v18; // [rsp+68h] [rbp-81h]
  char *v19; // [rsp+70h] [rbp-79h]
  __int64 v20; // [rsp+78h] [rbp-71h]
  char *v21; // [rsp+80h] [rbp-69h]
  __int64 v22; // [rsp+88h] [rbp-61h]
  __int16 *v23; // [rsp+90h] [rbp-59h]
  __int64 v24; // [rsp+98h] [rbp-51h]
  __int64 *v25; // [rsp+A0h] [rbp-49h]
  __int64 v26; // [rsp+A8h] [rbp-41h]
  __int64 *v27; // [rsp+B0h] [rbp-39h]
  __int64 v28; // [rsp+B8h] [rbp-31h]
  char *v29; // [rsp+C0h] [rbp-29h]
  __int64 v30; // [rsp+C8h] [rbp-21h]
  int *v31; // [rsp+D0h] [rbp-19h]
  __int64 v32; // [rsp+D8h] [rbp-11h]
  __int64 v33; // [rsp+E0h] [rbp-9h]
  int v34; // [rsp+E8h] [rbp-1h]
  int v35; // [rsp+ECh] [rbp+3h]
  int v36; // [rsp+128h] [rbp+3Fh] BYREF

  v36 = a4;
  v18 = 4LL;
  v15 = 0LL;
  v17 = &v36;
  v14 = 0LL;
  v19 = &a5;
  v13 = 0;
  v21 = &a6;
  v23 = &v13;
  v25 = &v14;
  v27 = &v15;
  v29 = &a10;
  v31 = &a11;
  v33 = a12;
  v34 = a11;
  v20 = 4LL;
  v22 = 4LL;
  v24 = 2LL;
  v26 = 8LL;
  v28 = 8LL;
  v30 = 4LL;
  v32 = 4LL;
  v35 = 0;
  return McGenEventWrite_EtwWriteTransfer(a1, &RSS_PORT_RUNDOWN_V1, a3, 0xAu, (PEVENT_DATA_DESCRIPTOR)v16);
}
