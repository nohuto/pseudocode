/*
 * XREFs of McTemplateK0qqsqqbr3q_EtwWriteTransfer @ 0x14017D580
 * Callers:
 *     IppFindOrCreateLocalAddress @ 0x1400979CC (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqsqqbr3q_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        const char *a6,
        int a7,
        char a8,
        __int64 a9,
        char a10)
{
  const char *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  _BYTE v15[16]; // [rsp+30h] [rbp-69h] BYREF
  int *v16; // [rsp+40h] [rbp-59h]
  __int64 v17; // [rsp+48h] [rbp-51h]
  char *v18; // [rsp+50h] [rbp-49h]
  __int64 v19; // [rsp+58h] [rbp-41h]
  const char *v20; // [rsp+60h] [rbp-39h]
  int v21; // [rsp+68h] [rbp-31h]
  int v22; // [rsp+6Ch] [rbp-2Dh]
  int *v23; // [rsp+70h] [rbp-29h]
  __int64 v24; // [rsp+78h] [rbp-21h]
  char *v25; // [rsp+80h] [rbp-19h]
  __int64 v26; // [rsp+88h] [rbp-11h]
  __int64 v27; // [rsp+90h] [rbp-9h]
  int v28; // [rsp+98h] [rbp-1h]
  int v29; // [rsp+9Ch] [rbp+3h]
  char *v30; // [rsp+A0h] [rbp+7h]
  __int64 v31; // [rsp+A8h] [rbp+Fh]
  int v32; // [rsp+E8h] [rbp+4Fh] BYREF

  v32 = a4;
  v17 = 4LL;
  v16 = &v32;
  v11 = a6;
  v18 = &a5;
  v19 = 4LL;
  if ( a6 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a6[v12] );
    v13 = v12 + 1;
  }
  else
  {
    v13 = 5;
  }
  v21 = v13;
  v22 = 0;
  v29 = 0;
  v23 = &a7;
  if ( !a6 )
    v11 = "NULL";
  v24 = 4LL;
  v20 = v11;
  v25 = &a8;
  v27 = a9;
  v28 = a7;
  v30 = &a10;
  v26 = 4LL;
  v31 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           a1,
           &IP_ADDRESS_AUTOCONFIGURATION_LIMIT_FAILURE,
           &MICROSOFT_TCPIP_PROVIDER,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v15);
}
