/*
 * XREFs of McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer @ 0x140131830
 * Callers:
 *     Ipv6pRouterDnsTimeout @ 0x14004454C (Ipv6pRouterDnsTimeout.c)
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x14009D0CC (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pTraceRaDnsEvent @ 0x14009DBC4 (Ipv6pTraceRaDnsEvent.c)
 *     Ipv6pUpdateDNSSL @ 0x14009DC20 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x14009DFBC (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        const char *a11,
        char a12)
{
  const char *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  _BYTE v16[16]; // [rsp+30h] [rbp-99h] BYREF
  int *v17; // [rsp+40h] [rbp-89h]
  __int64 v18; // [rsp+48h] [rbp-81h]
  char *v19; // [rsp+50h] [rbp-79h]
  __int64 v20; // [rsp+58h] [rbp-71h]
  char *v21; // [rsp+60h] [rbp-69h]
  __int64 v22; // [rsp+68h] [rbp-61h]
  int *v23; // [rsp+70h] [rbp-59h]
  __int64 v24; // [rsp+78h] [rbp-51h]
  __int64 v25; // [rsp+80h] [rbp-49h]
  int v26; // [rsp+88h] [rbp-41h]
  int v27; // [rsp+8Ch] [rbp-3Dh]
  int *v28; // [rsp+90h] [rbp-39h]
  __int64 v29; // [rsp+98h] [rbp-31h]
  __int64 v30; // [rsp+A0h] [rbp-29h]
  int v31; // [rsp+A8h] [rbp-21h]
  int v32; // [rsp+ACh] [rbp-1Dh]
  const char *v33; // [rsp+B0h] [rbp-19h]
  int v34; // [rsp+B8h] [rbp-11h]
  int v35; // [rsp+BCh] [rbp-Dh]
  char *v36; // [rsp+C0h] [rbp-9h]
  __int64 v37; // [rsp+C8h] [rbp-1h]
  int v38; // [rsp+108h] [rbp+3Fh] BYREF

  v38 = a4;
  v12 = a11;
  v17 = &v38;
  v18 = 4LL;
  v19 = &a5;
  v21 = &a6;
  v23 = &a7;
  v25 = a8;
  v26 = a7;
  v28 = &a9;
  v30 = a10;
  v31 = a9;
  v20 = 4LL;
  v22 = 4LL;
  v24 = 4LL;
  v27 = 0;
  v29 = 4LL;
  v32 = 0;
  if ( a11 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a11[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5;
  }
  v34 = v14;
  v35 = 0;
  if ( !a11 )
    v12 = "NULL";
  v37 = 4LL;
  v33 = v12;
  v36 = &a12;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &IP_RA_DNS_EVENT,
           &MICROSOFT_TCPIP_PROVIDER,
           0xAu,
           (PEVENT_DATA_DESCRIPTOR)v16);
}
