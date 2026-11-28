/*
 * XREFs of McTemplateK0qqbr1qbr3qqq_EtwWriteTransfer @ 0x14013D95C
 * Callers:
 *     IppTraceNeighborReset @ 0x14009999C (IppTraceNeighborReset.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqbr1qbr3qqq_EtwWriteTransfer(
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
        char a11)
{
  _BYTE v12[16]; // [rsp+30h] [rbp-81h] BYREF
  int *v13; // [rsp+40h] [rbp-71h]
  __int64 v14; // [rsp+48h] [rbp-69h]
  int *v15; // [rsp+50h] [rbp-61h]
  __int64 v16; // [rsp+58h] [rbp-59h]
  __int64 v17; // [rsp+60h] [rbp-51h]
  int v18; // [rsp+68h] [rbp-49h]
  int v19; // [rsp+6Ch] [rbp-45h]
  int *v20; // [rsp+70h] [rbp-41h]
  __int64 v21; // [rsp+78h] [rbp-39h]
  __int64 v22; // [rsp+80h] [rbp-31h]
  int v23; // [rsp+88h] [rbp-29h]
  int v24; // [rsp+8Ch] [rbp-25h]
  char *v25; // [rsp+90h] [rbp-21h]
  __int64 v26; // [rsp+98h] [rbp-19h]
  char *v27; // [rsp+A0h] [rbp-11h]
  __int64 v28; // [rsp+A8h] [rbp-9h]
  char *v29; // [rsp+B0h] [rbp-1h]
  __int64 v30; // [rsp+B8h] [rbp+7h]
  int v31; // [rsp+F8h] [rbp+47h] BYREF

  v31 = a4;
  v14 = 4LL;
  v19 = 0;
  v13 = &v31;
  v24 = 0;
  v15 = &a5;
  v17 = a6;
  v18 = a5;
  v20 = &a7;
  v22 = a8;
  v23 = a7;
  v25 = &a9;
  v27 = &a10;
  v29 = &a11;
  v16 = 4LL;
  v21 = 4LL;
  v26 = 4LL;
  v28 = 4LL;
  v30 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_NEIGHBOR_RESET,
           &MICROSOFT_TCPIP_PROVIDER,
           9u,
           (PEVENT_DATA_DESCRIPTOR)v12);
}
