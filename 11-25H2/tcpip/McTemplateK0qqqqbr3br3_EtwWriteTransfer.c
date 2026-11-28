/*
 * XREFs of McTemplateK0qqqqbr3br3_EtwWriteTransfer @ 0x140180FA4
 * Callers:
 *     IppRedirectPath @ 0x14012585C (IppRedirectPath.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqbr3br3_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  _BYTE v10[16]; // [rsp+30h] [rbp-51h] BYREF
  int *v11; // [rsp+40h] [rbp-41h]
  __int64 v12; // [rsp+48h] [rbp-39h]
  char *v13; // [rsp+50h] [rbp-31h]
  __int64 v14; // [rsp+58h] [rbp-29h]
  char *v15; // [rsp+60h] [rbp-21h]
  __int64 v16; // [rsp+68h] [rbp-19h]
  int *v17; // [rsp+70h] [rbp-11h]
  __int64 v18; // [rsp+78h] [rbp-9h]
  __int64 v19; // [rsp+80h] [rbp-1h]
  int v20; // [rsp+88h] [rbp+7h]
  int v21; // [rsp+8Ch] [rbp+Bh]
  __int64 v22; // [rsp+90h] [rbp+Fh]
  int v23; // [rsp+98h] [rbp+17h]
  int v24; // [rsp+9Ch] [rbp+1Bh]
  int v25; // [rsp+D8h] [rbp+57h] BYREF

  v25 = a4;
  v11 = &v25;
  v20 = a7;
  v21 = 0;
  v13 = &a5;
  v15 = &a6;
  v17 = &a7;
  v19 = a8;
  v22 = a9;
  v23 = a7;
  v24 = 0;
  v12 = 4LL;
  v14 = 4LL;
  v16 = 4LL;
  v18 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_IP_REDIRECT_PATH_HIJACK,
           &MICROSOFT_TCPIP_PROVIDER,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
