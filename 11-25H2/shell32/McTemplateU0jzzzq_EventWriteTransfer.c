/*
 * XREFs of McTemplateU0jzzzq_EventWriteTransfer @ 0x1805A0EC4
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x1805A02B0 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18008BEB8 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jzzzq_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        char a7)
{
  const wchar_t *v7; // r10
  const wchar_t *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v13; // rcx
  __int64 v14; // rcx
  bool v15; // zf
  _BYTE v17[16]; // [rsp+30h] [rbp-31h] BYREF
  __int64 v18; // [rsp+40h] [rbp-21h]
  __int64 v19; // [rsp+48h] [rbp-19h]
  const wchar_t *v20; // [rsp+50h] [rbp-11h]
  int v21; // [rsp+58h] [rbp-9h]
  int v22; // [rsp+5Ch] [rbp-5h]
  const wchar_t *v23; // [rsp+60h] [rbp-1h]
  int v24; // [rsp+68h] [rbp+7h]
  int v25; // [rsp+6Ch] [rbp+Bh]
  const wchar_t *v26; // [rsp+70h] [rbp+Fh]
  int v27; // [rsp+78h] [rbp+17h]
  int v28; // [rsp+7Ch] [rbp+1Bh]
  char *v29; // [rsp+80h] [rbp+1Fh]
  __int64 v30; // [rsp+88h] [rbp+27h]

  v7 = a6;
  v8 = a5;
  v9 = -1LL;
  v18 = a3;
  v19 = 16LL;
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
    v14 = (unsigned int)(2 * v13 + 2);
  }
  else
  {
    v14 = 10LL;
  }
  v24 = v14;
  v25 = 0;
  if ( !a5 )
    v8 = L"NULL";
  v23 = v8;
  v15 = a6 == 0LL;
  if ( a6 )
  {
    do
      ++v9;
    while ( a6[v9] );
    v10 = (unsigned int)(2 * v9 + 2);
    v15 = a6 == 0LL;
  }
  v27 = v10;
  v29 = &a7;
  v28 = 0;
  if ( v15 )
    v7 = L"NULL";
  v26 = v7;
  v30 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           v14,
           &Shell32_SyncIntegration_SyncStatusProvider_Initialize,
           v10,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v17);
}
