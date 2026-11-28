/*
 * XREFs of McTemplateK0qqqqbr3qbr5qq_EtwWriteTransfer @ 0x140197584
 * Callers:
 *     Ipv6pTraceRaPref64Event @ 0x1401970A8 (Ipv6pTraceRaPref64Event.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqbr3qbr5qq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char a11,
        char a12)
{
  int v13; // [rsp+30h] [rbp-A9h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-99h] BYREF
  int *v15; // [rsp+50h] [rbp-89h]
  __int64 v16; // [rsp+58h] [rbp-81h]
  char *v17; // [rsp+60h] [rbp-79h]
  __int64 v18; // [rsp+68h] [rbp-71h]
  char *v19; // [rsp+70h] [rbp-69h]
  __int64 v20; // [rsp+78h] [rbp-61h]
  int *v21; // [rsp+80h] [rbp-59h]
  __int64 v22; // [rsp+88h] [rbp-51h]
  __int64 v23; // [rsp+90h] [rbp-49h]
  int v24; // [rsp+98h] [rbp-41h]
  int v25; // [rsp+9Ch] [rbp-3Dh]
  int *v26; // [rsp+A0h] [rbp-39h]
  __int64 v27; // [rsp+A8h] [rbp-31h]
  __int64 v28; // [rsp+B0h] [rbp-29h]
  __int64 v29; // [rsp+B8h] [rbp-21h]
  char *v30; // [rsp+C0h] [rbp-19h]
  __int64 v31; // [rsp+C8h] [rbp-11h]
  char *v32; // [rsp+D0h] [rbp-9h]
  __int64 v33; // [rsp+D8h] [rbp-1h]
  int v34; // [rsp+118h] [rbp+3Fh] BYREF

  v34 = a4;
  v16 = 4LL;
  v13 = 16;
  v25 = 0;
  v15 = &v34;
  v29 = 16LL;
  v17 = &a5;
  v18 = 4LL;
  v19 = &a6;
  v20 = 4LL;
  v21 = &a7;
  v23 = a8;
  v24 = a7;
  v26 = &v13;
  v28 = a10;
  v30 = &a11;
  v32 = &a12;
  v22 = 4LL;
  v27 = 4LL;
  v31 = 4LL;
  v33 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &IP_RA_PREF64_EVENT,
           &MICROSOFT_TCPIP_PROVIDER,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)v14);
}
