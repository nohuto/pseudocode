/*
 * XREFs of McTemplateK0qqsqqqbr3br4qqq_EtwWriteTransfer @ 0x14017A558
 * Callers:
 *     IppLogAutoConfiguredRouteFailureEvent @ 0x140134234 (IppLogAutoConfiguredRouteFailureEvent.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqsqqqbr3br4qqq_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        const char *a6,
        int a7,
        int a8,
        char a9,
        __int64 a10,
        __int64 a11,
        char a12,
        char a13,
        char a14)
{
  const char *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  _BYTE v19[16]; // [rsp+30h] [rbp-C9h] BYREF
  int *v20; // [rsp+40h] [rbp-B9h]
  __int64 v21; // [rsp+48h] [rbp-B1h]
  char *v22; // [rsp+50h] [rbp-A9h]
  __int64 v23; // [rsp+58h] [rbp-A1h]
  const char *v24; // [rsp+60h] [rbp-99h]
  int v25; // [rsp+68h] [rbp-91h]
  int v26; // [rsp+6Ch] [rbp-8Dh]
  int *v27; // [rsp+70h] [rbp-89h]
  __int64 v28; // [rsp+78h] [rbp-81h]
  int *v29; // [rsp+80h] [rbp-79h]
  __int64 v30; // [rsp+88h] [rbp-71h]
  char *v31; // [rsp+90h] [rbp-69h]
  __int64 v32; // [rsp+98h] [rbp-61h]
  __int64 v33; // [rsp+A0h] [rbp-59h]
  int v34; // [rsp+A8h] [rbp-51h]
  int v35; // [rsp+ACh] [rbp-4Dh]
  __int64 v36; // [rsp+B0h] [rbp-49h]
  int v37; // [rsp+B8h] [rbp-41h]
  int v38; // [rsp+BCh] [rbp-3Dh]
  char *v39; // [rsp+C0h] [rbp-39h]
  __int64 v40; // [rsp+C8h] [rbp-31h]
  char *v41; // [rsp+D0h] [rbp-29h]
  __int64 v42; // [rsp+D8h] [rbp-21h]
  char *v43; // [rsp+E0h] [rbp-19h]
  __int64 v44; // [rsp+E8h] [rbp-11h]
  int v45; // [rsp+128h] [rbp+2Fh] BYREF

  v45 = a4;
  v21 = 4LL;
  v20 = &v45;
  v15 = a6;
  v22 = &a5;
  v23 = 4LL;
  if ( a6 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a6[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5;
  }
  v25 = v17;
  v26 = 0;
  v35 = 0;
  v27 = &a7;
  if ( !a6 )
    v15 = "NULL";
  v24 = v15;
  v29 = &a8;
  v38 = 0;
  v31 = &a9;
  v33 = a10;
  v34 = a7;
  v36 = a11;
  v37 = a8;
  v39 = &a12;
  v41 = &a13;
  v43 = &a14;
  v28 = 4LL;
  v30 = 4LL;
  v32 = 4LL;
  v40 = 4LL;
  v42 = 4LL;
  v44 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_ROUTE_AUTOCONFIGURATION_LIMIT_FAILURE,
           &MICROSOFT_TCPIP_PROVIDER,
           0xCu,
           (PEVENT_DATA_DESCRIPTOR)v19);
}
