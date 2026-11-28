/*
 * XREFs of McTemplateU0qzztz_EventWriteTransfer @ 0x18018ECA8
 * Callers:
 *     _lambda_bcbb7e4b6593598590769be8d81de487_::operator() @ 0x1801834D8 (_lambda_bcbb7e4b6593598590769be8d81de487_--operator().c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzztz_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        int a3,
        const wchar_t *a4,
        const wchar_t *a5,
        char a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // r10
  const wchar_t *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v13; // rcx
  int v14; // ecx
  bool v15; // zf
  _BYTE v17[16]; // [rsp+30h] [rbp-31h] BYREF
  int *v18; // [rsp+40h] [rbp-21h]
  __int64 v19; // [rsp+48h] [rbp-19h]
  const wchar_t *v20; // [rsp+50h] [rbp-11h]
  int v21; // [rsp+58h] [rbp-9h]
  int v22; // [rsp+5Ch] [rbp-5h]
  const wchar_t *v23; // [rsp+60h] [rbp-1h]
  int v24; // [rsp+68h] [rbp+7h]
  int v25; // [rsp+6Ch] [rbp+Bh]
  char *v26; // [rsp+70h] [rbp+Fh]
  __int64 v27; // [rsp+78h] [rbp+17h]
  const wchar_t *v28; // [rsp+80h] [rbp+1Fh]
  int v29; // [rsp+88h] [rbp+27h]
  int v30; // [rsp+8Ch] [rbp+2Bh]
  int v31; // [rsp+C0h] [rbp+5Fh] BYREF

  v31 = a3;
  v7 = a7;
  v8 = a5;
  v18 = &v31;
  v9 = -1LL;
  v19 = 4LL;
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
  v21 = v12;
  v22 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v20 = a4;
  if ( a5 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a5[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10;
  }
  v24 = v14;
  v25 = 0;
  if ( !a5 )
    v8 = L"NULL";
  v26 = &a6;
  v23 = v8;
  v27 = 4LL;
  v15 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v9;
    while ( a7[v9] );
    v10 = (unsigned int)(2 * v9 + 2);
    v15 = a7 == 0LL;
  }
  if ( v15 )
    v7 = L"NULL";
  v29 = v10;
  v28 = v7;
  v30 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           &ConnectedSearch_LogPerfPingEventProcessingComplete,
           v10,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v17);
}
