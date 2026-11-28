/*
 * XREFs of McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer @ 0x140111114
 * Callers:
 *     TcpDisconnectTcbComplete @ 0x140032890 (TcpDisconnectTcbComplete.c)
 *     TcpDisconnectTcbInspectComplete @ 0x14011ADF4 (TcpDisconnectTcbInspectComplete.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qbr0qbr2qqqpxt_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        const GUID *a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        __int64 a10,
        char a11,
        __int64 a12,
        char a13)
{
  int v14; // [rsp+30h] [rbp-C1h] BYREF
  __int64 v15; // [rsp+38h] [rbp-B9h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-B1h] BYREF
  int *v17; // [rsp+50h] [rbp-A1h]
  __int64 v18; // [rsp+58h] [rbp-99h]
  __int64 v19; // [rsp+60h] [rbp-91h]
  int v20; // [rsp+68h] [rbp-89h]
  int v21; // [rsp+6Ch] [rbp-85h]
  int *v22; // [rsp+70h] [rbp-81h]
  __int64 v23; // [rsp+78h] [rbp-79h]
  __int64 v24; // [rsp+80h] [rbp-71h]
  int v25; // [rsp+88h] [rbp-69h]
  int v26; // [rsp+8Ch] [rbp-65h]
  char *v27; // [rsp+90h] [rbp-61h]
  __int64 v28; // [rsp+98h] [rbp-59h]
  char *v29; // [rsp+A0h] [rbp-51h]
  __int64 v30; // [rsp+A8h] [rbp-49h]
  int *v31; // [rsp+B0h] [rbp-41h]
  __int64 v32; // [rsp+B8h] [rbp-39h]
  char *v33; // [rsp+C0h] [rbp-31h]
  __int64 v34; // [rsp+C8h] [rbp-29h]
  __int64 *v35; // [rsp+D0h] [rbp-21h]
  __int64 v36; // [rsp+D8h] [rbp-19h]
  char *v37; // [rsp+E0h] [rbp-11h]
  __int64 v38; // [rsp+E8h] [rbp-9h]
  int v39; // [rsp+128h] [rbp+37h] BYREF

  v39 = a4;
  v20 = a4;
  v15 = 0LL;
  v17 = &v39;
  v19 = a5;
  v14 = 0;
  v22 = &a6;
  v24 = a7;
  v25 = a6;
  v27 = &a8;
  v29 = &a9;
  v31 = &v14;
  v33 = &a11;
  v35 = &v15;
  v37 = &a13;
  v18 = 4LL;
  v21 = 0;
  v23 = 4LL;
  v26 = 0;
  v28 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  v34 = 8LL;
  v36 = 8LL;
  v38 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_DISCONNECT_TCB_COMPLETE_V2, a3, 0xBu, (PEVENT_DATA_DESCRIPTOR)v16);
}
