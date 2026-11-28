/*
 * XREFs of McTemplateK0qqbr1qbr3qqqq_EtwWriteTransfer @ 0x14011D0B0
 * Callers:
 *     IppTraceNeighborState @ 0x14011CF60 (IppTraceNeighborState.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqbr1qbr3qqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        char a9,
        char a10,
        char a11,
        char a12)
{
  _BYTE v13[16]; // [rsp+30h] [rbp-99h] BYREF
  int *v14; // [rsp+40h] [rbp-89h]
  __int64 v15; // [rsp+48h] [rbp-81h]
  int *v16; // [rsp+50h] [rbp-79h]
  __int64 v17; // [rsp+58h] [rbp-71h]
  __int64 v18; // [rsp+60h] [rbp-69h]
  int v19; // [rsp+68h] [rbp-61h]
  int v20; // [rsp+6Ch] [rbp-5Dh]
  int *v21; // [rsp+70h] [rbp-59h]
  __int64 v22; // [rsp+78h] [rbp-51h]
  __int64 v23; // [rsp+80h] [rbp-49h]
  int v24; // [rsp+88h] [rbp-41h]
  int v25; // [rsp+8Ch] [rbp-3Dh]
  char *v26; // [rsp+90h] [rbp-39h]
  __int64 v27; // [rsp+98h] [rbp-31h]
  char *v28; // [rsp+A0h] [rbp-29h]
  __int64 v29; // [rsp+A8h] [rbp-21h]
  char *v30; // [rsp+B0h] [rbp-19h]
  __int64 v31; // [rsp+B8h] [rbp-11h]
  char *v32; // [rsp+C0h] [rbp-9h]
  __int64 v33; // [rsp+C8h] [rbp-1h]
  int v34; // [rsp+108h] [rbp+3Fh] BYREF

  v34 = a4;
  v15 = 4LL;
  v20 = 0;
  v14 = &v34;
  v25 = 0;
  v16 = &a5;
  v18 = a6;
  v19 = a5;
  v21 = &a7;
  v23 = a8;
  v24 = a7;
  v26 = &a9;
  v28 = &a10;
  v30 = &a11;
  v32 = &a12;
  v17 = 4LL;
  v22 = 4LL;
  v27 = 4LL;
  v29 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_NEIGHBOR_STATE_V1,
           &MICROSOFT_TCPIP_PROVIDER,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)v13);
}
