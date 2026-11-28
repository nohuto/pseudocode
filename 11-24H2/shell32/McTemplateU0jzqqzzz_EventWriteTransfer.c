/*
 * XREFs of McTemplateU0jzqqzzz_EventWriteTransfer @ 0x1800B195C
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x1800AE430 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B1B68 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0jzqqzzz_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        char a5,
        char a6,
        const wchar_t *a7,
        const wchar_t *a8,
        const wchar_t *a9)
{
  const wchar_t *v9; // r11
  const wchar_t *v10; // rdx
  __int64 v11; // rax
  const wchar_t *v12; // r10
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rcx
  int v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rcx
  bool v20; // zf
  _BYTE v22[16]; // [rsp+30h] [rbp-61h] BYREF
  __int64 v23; // [rsp+40h] [rbp-51h]
  __int64 v24; // [rsp+48h] [rbp-49h]
  const wchar_t *v25; // [rsp+50h] [rbp-41h]
  int v26; // [rsp+58h] [rbp-39h]
  int v27; // [rsp+5Ch] [rbp-35h]
  char *v28; // [rsp+60h] [rbp-31h]
  __int64 v29; // [rsp+68h] [rbp-29h]
  char *v30; // [rsp+70h] [rbp-21h]
  __int64 v31; // [rsp+78h] [rbp-19h]
  const wchar_t *v32; // [rsp+80h] [rbp-11h]
  int v33; // [rsp+88h] [rbp-9h]
  int v34; // [rsp+8Ch] [rbp-5h]
  const wchar_t *v35; // [rsp+90h] [rbp-1h]
  int v36; // [rsp+98h] [rbp+7h]
  int v37; // [rsp+9Ch] [rbp+Bh]
  const wchar_t *v38; // [rsp+A0h] [rbp+Fh]
  int v39; // [rsp+A8h] [rbp+17h]
  int v40; // [rsp+ACh] [rbp+1Bh]

  v9 = a9;
  v10 = a8;
  v11 = -1LL;
  v12 = a7;
  v23 = a3;
  v24 = 16LL;
  v13 = 10LL;
  if ( a4 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a4[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v15 = 10;
  }
  v26 = v15;
  v27 = 0;
  v28 = &a5;
  v29 = 4LL;
  if ( !a4 )
    a4 = L"NULL";
  v30 = &a6;
  v25 = a4;
  v31 = 4LL;
  if ( a7 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a7[v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v17 = 10;
  }
  v33 = v17;
  v34 = 0;
  if ( !a7 )
    v12 = L"NULL";
  v32 = v12;
  if ( a8 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( a8[v18] );
    v19 = (unsigned int)(2 * v18 + 2);
  }
  else
  {
    v19 = 10LL;
  }
  v36 = v19;
  v37 = 0;
  if ( !a8 )
    v10 = L"NULL";
  v35 = v10;
  v20 = a9 == 0LL;
  if ( a9 )
  {
    do
      ++v11;
    while ( a9[v11] );
    v13 = (unsigned int)(2 * v11 + 2);
    v20 = a9 == 0LL;
  }
  if ( v20 )
    v9 = L"NULL";
  v39 = v13;
  v38 = v9;
  v40 = 0;
  return McGenEventWrite_EventWriteTransfer(
           v19,
           &Shell32_SyncIntegration_SyncStatusProvider_ItemSyncStatusChange,
           v13,
           8LL,
           v22);
}
