/*
 * XREFs of McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer @ 0x14007ABA0
 * Callers:
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x140017710 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IppLogRouteLookupEvent @ 0x14007A4B0 (IppLogRouteLookupEvent.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x14007A750 (IppFindNextHopAtDpcForForwarding.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0sqbr1br1qqqqqbr1q_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        __int64 a13,
        char a14)
{
  __int64 v14; // rax
  int v15; // eax
  _BYTE v17[16]; // [rsp+30h] [rbp-C9h] BYREF
  const char *v18; // [rsp+40h] [rbp-B9h]
  int v19; // [rsp+48h] [rbp-B1h]
  int v20; // [rsp+4Ch] [rbp-ADh]
  int *v21; // [rsp+50h] [rbp-A9h]
  __int64 v22; // [rsp+58h] [rbp-A1h]
  __int64 v23; // [rsp+60h] [rbp-99h]
  int v24; // [rsp+68h] [rbp-91h]
  int v25; // [rsp+6Ch] [rbp-8Dh]
  __int64 v26; // [rsp+70h] [rbp-89h]
  int v27; // [rsp+78h] [rbp-81h]
  int v28; // [rsp+7Ch] [rbp-7Dh]
  char *v29; // [rsp+80h] [rbp-79h]
  __int64 v30; // [rsp+88h] [rbp-71h]
  char *v31; // [rsp+90h] [rbp-69h]
  __int64 v32; // [rsp+98h] [rbp-61h]
  char *v33; // [rsp+A0h] [rbp-59h]
  __int64 v34; // [rsp+A8h] [rbp-51h]
  char *v35; // [rsp+B0h] [rbp-49h]
  __int64 v36; // [rsp+B8h] [rbp-41h]
  char *v37; // [rsp+C0h] [rbp-39h]
  __int64 v38; // [rsp+C8h] [rbp-31h]
  __int64 v39; // [rsp+D0h] [rbp-29h]
  int v40; // [rsp+D8h] [rbp-21h]
  int v41; // [rsp+DCh] [rbp-1Dh]
  char *v42; // [rsp+E0h] [rbp-19h]
  __int64 v43; // [rsp+E8h] [rbp-11h]

  if ( a4 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a4[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 5;
  }
  v19 = v15;
  v22 = 4LL;
  v30 = 4LL;
  v21 = &a5;
  if ( !a4 )
    a4 = "NULL";
  v23 = a6;
  v26 = a7;
  v29 = &a8;
  v31 = &a9;
  v33 = &a10;
  v35 = &a11;
  v37 = &a12;
  v39 = a13;
  v42 = &a14;
  v18 = a4;
  v20 = 0;
  v24 = a5;
  v25 = 0;
  v27 = a5;
  v28 = 0;
  v40 = a5;
  v41 = 0;
  v32 = 4LL;
  v34 = 4LL;
  v36 = 4LL;
  v38 = 4LL;
  v43 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           &MICROSOFT_TCPIP_PROVIDER_Context,
           &TCPIP_ROUTE_LOOKUP_V1,
           &MICROSOFT_TCPIP_PROVIDER,
           12LL,
           v17);
}
