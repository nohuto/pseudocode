/*
 * XREFs of McTemplateK0qqqzqqqqqqq_EtwWriteTransfer @ 0x1401A2B40
 * Callers:
 *     FlFlsProviderCloneNbl @ 0x1401A0AD0 (FlFlsProviderCloneNbl.c)
 *     FlFlsProviderInjectPackets @ 0x1401A1070 (FlFlsProviderInjectPackets.c)
 *     FlpPrepareSendNblsForFlush @ 0x1401A2300 (FlpPrepareSendNblsForFlush.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C1C0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqzqqqqqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        const wchar_t *a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14)
{
  const wchar_t *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  _BYTE v18[16]; // [rsp+30h] [rbp-C9h] BYREF
  int *v19; // [rsp+40h] [rbp-B9h]
  __int64 v20; // [rsp+48h] [rbp-B1h]
  char *v21; // [rsp+50h] [rbp-A9h]
  __int64 v22; // [rsp+58h] [rbp-A1h]
  char *v23; // [rsp+60h] [rbp-99h]
  __int64 v24; // [rsp+68h] [rbp-91h]
  const wchar_t *v25; // [rsp+70h] [rbp-89h]
  int v26; // [rsp+78h] [rbp-81h]
  int v27; // [rsp+7Ch] [rbp-7Dh]
  char *v28; // [rsp+80h] [rbp-79h]
  __int64 v29; // [rsp+88h] [rbp-71h]
  char *v30; // [rsp+90h] [rbp-69h]
  __int64 v31; // [rsp+98h] [rbp-61h]
  char *v32; // [rsp+A0h] [rbp-59h]
  __int64 v33; // [rsp+A8h] [rbp-51h]
  char *v34; // [rsp+B0h] [rbp-49h]
  __int64 v35; // [rsp+B8h] [rbp-41h]
  char *v36; // [rsp+C0h] [rbp-39h]
  __int64 v37; // [rsp+C8h] [rbp-31h]
  char *v38; // [rsp+D0h] [rbp-29h]
  __int64 v39; // [rsp+D8h] [rbp-21h]
  char *v40; // [rsp+E0h] [rbp-19h]
  __int64 v41; // [rsp+E8h] [rbp-11h]
  int v42; // [rsp+128h] [rbp+2Fh] BYREF

  v42 = a4;
  v14 = a7;
  v19 = &v42;
  v20 = 4LL;
  v21 = &a5;
  v23 = &a6;
  v22 = 4LL;
  v24 = 4LL;
  if ( a7 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a7[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v16 = 10;
  }
  v26 = v16;
  v27 = 0;
  v29 = 4LL;
  v28 = &a8;
  if ( !a7 )
    v14 = L"NULL";
  v31 = 4LL;
  v25 = v14;
  v30 = &a9;
  v33 = 4LL;
  v32 = &a10;
  v35 = 4LL;
  v34 = &a11;
  v37 = 4LL;
  v36 = &a12;
  v38 = &a13;
  v40 = &a14;
  v39 = 4LL;
  v41 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &FLSNPI_DATA_PATH_FAILURE,
           &MICROSOFT_TCPIP_PROVIDER,
           0xCu,
           (PEVENT_DATA_DESCRIPTOR)v18);
}
