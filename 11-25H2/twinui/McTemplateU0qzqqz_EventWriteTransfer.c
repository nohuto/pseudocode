/*
 * XREFs of McTemplateU0qzqqz_EventWriteTransfer @ 0x18018DA48
 * Callers:
 *     _lambda_5a12ce77cac226cc097894d01f19b331_::operator() @ 0x18018191C (_lambda_5a12ce77cac226cc097894d01f19b331_--operator().c)
 *     ?GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_INVOKE_METHOD@@PEBGII2PEAPEAG@Z @ 0x180184F80 (-GetInstrumentationForDirectQuery@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@W4SEARCH_IN.c)
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x180188CC0 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqqz_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        char a5,
        char a6,
        const wchar_t *a7)
{
  __int64 v7; // rax
  const wchar_t *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // ecx
  bool v13; // zf
  _BYTE v15[16]; // [rsp+30h] [rbp-31h] BYREF
  int *v16; // [rsp+40h] [rbp-21h]
  __int64 v17; // [rsp+48h] [rbp-19h]
  const wchar_t *v18; // [rsp+50h] [rbp-11h]
  int v19; // [rsp+58h] [rbp-9h]
  int v20; // [rsp+5Ch] [rbp-5h]
  char *v21; // [rsp+60h] [rbp-1h]
  __int64 v22; // [rsp+68h] [rbp+7h]
  char *v23; // [rsp+70h] [rbp+Fh]
  __int64 v24; // [rsp+78h] [rbp+17h]
  const wchar_t *v25; // [rsp+80h] [rbp+1Fh]
  int v26; // [rsp+88h] [rbp+27h]
  int v27; // [rsp+8Ch] [rbp+2Bh]
  int v28; // [rsp+C0h] [rbp+5Fh] BYREF

  v28 = a3;
  v17 = 4LL;
  v16 = &v28;
  v7 = -1LL;
  v9 = a7;
  v10 = 10LL;
  if ( a4 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a4[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10;
  }
  v19 = v12;
  v20 = 0;
  v21 = &a5;
  v22 = 4LL;
  if ( !a4 )
    a4 = L"NULL";
  v23 = &a6;
  v18 = a4;
  v24 = 4LL;
  v13 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v7;
    while ( a7[v7] );
    v10 = (unsigned int)(2 * v7 + 2);
    v13 = a7 == 0LL;
  }
  if ( v13 )
    v9 = L"NULL";
  v26 = v10;
  v25 = v9;
  v27 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           v10,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v15);
}
