/*
 * XREFs of McTemplateK0qqzqqqq_EtwWriteTransfer @ 0x1401A2AE0
 * Callers:
 *     FlFlsProviderDropPacketsHelper @ 0x1401A0D38 (FlFlsProviderDropPacketsHelper.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14007C200 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqzqqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        const wchar_t *a6,
        char a7,
        char a8,
        char a9,
        char a10)
{
  const wchar_t *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  _BYTE v14[16]; // [rsp+30h] [rbp-69h] BYREF
  int *v15; // [rsp+40h] [rbp-59h]
  __int64 v16; // [rsp+48h] [rbp-51h]
  char *v17; // [rsp+50h] [rbp-49h]
  __int64 v18; // [rsp+58h] [rbp-41h]
  const wchar_t *v19; // [rsp+60h] [rbp-39h]
  int v20; // [rsp+68h] [rbp-31h]
  int v21; // [rsp+6Ch] [rbp-2Dh]
  char *v22; // [rsp+70h] [rbp-29h]
  __int64 v23; // [rsp+78h] [rbp-21h]
  char *v24; // [rsp+80h] [rbp-19h]
  __int64 v25; // [rsp+88h] [rbp-11h]
  char *v26; // [rsp+90h] [rbp-9h]
  __int64 v27; // [rsp+98h] [rbp-1h]
  char *v28; // [rsp+A0h] [rbp+7h]
  __int64 v29; // [rsp+A8h] [rbp+Fh]
  int v30; // [rsp+E8h] [rbp+4Fh] BYREF

  v30 = a4;
  v10 = a6;
  v15 = &v30;
  v16 = 4LL;
  v17 = &a5;
  v18 = 4LL;
  if ( a6 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a6[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10;
  }
  v20 = v12;
  v21 = 0;
  v23 = 4LL;
  v22 = &a7;
  if ( !a6 )
    v10 = L"NULL";
  v25 = 4LL;
  v19 = v10;
  v24 = &a8;
  v27 = 4LL;
  v26 = &a9;
  v29 = 4LL;
  v28 = &a10;
  return McGenEventWrite_EtwWriteTransfer(
           MICROSOFT_TCPIP_PROVIDER_Context,
           &FLSNPI_CLIENT_SILENT_DROP,
           &MICROSOFT_TCPIP_PROVIDER,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v14);
}
