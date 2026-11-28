/*
 * XREFs of McTemplateU0sssdpjpjd_EtwWriteTransfer @ 0x140053748
 * Callers:
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x14003CEF0 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1400BB888 (TxfSetupForDeferredAbortPriv.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0sssdpjpjd_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const char *a3,
        const char *a4,
        const char *a5,
        char a6,
        char a7,
        __int64 a8,
        char a9,
        __int64 a10,
        char a11)
{
  __int64 v11; // rax
  const char *v13; // rdx
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rcx
  int v17; // ecx
  int v18; // eax
  _BYTE v20[16]; // [rsp+30h] [rbp-91h] BYREF
  const char *v21; // [rsp+40h] [rbp-81h]
  int v22; // [rsp+48h] [rbp-79h]
  int v23; // [rsp+4Ch] [rbp-75h]
  const char *v24; // [rsp+50h] [rbp-71h]
  int v25; // [rsp+58h] [rbp-69h]
  int v26; // [rsp+5Ch] [rbp-65h]
  const char *v27; // [rsp+60h] [rbp-61h]
  int v28; // [rsp+68h] [rbp-59h]
  int v29; // [rsp+6Ch] [rbp-55h]
  char *v30; // [rsp+70h] [rbp-51h]
  __int64 v31; // [rsp+78h] [rbp-49h]
  char *v32; // [rsp+80h] [rbp-41h]
  __int64 v33; // [rsp+88h] [rbp-39h]
  __int64 v34; // [rsp+90h] [rbp-31h]
  __int64 v35; // [rsp+98h] [rbp-29h]
  char *v36; // [rsp+A0h] [rbp-21h]
  __int64 v37; // [rsp+A8h] [rbp-19h]
  __int64 v38; // [rsp+B0h] [rbp-11h]
  __int64 v39; // [rsp+B8h] [rbp-9h]
  char *v40; // [rsp+C0h] [rbp-1h]
  __int64 v41; // [rsp+C8h] [rbp+7h]

  v11 = -1LL;
  v13 = a5;
  if ( a3 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a3[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 5;
  }
  v22 = v15;
  v23 = 0;
  if ( !a3 )
    a3 = "NULL";
  v21 = a3;
  if ( a4 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a4[v16] );
    v17 = v16 + 1;
  }
  else
  {
    v17 = 5;
  }
  v25 = v17;
  v26 = 0;
  if ( !a4 )
    a4 = "NULL";
  v24 = a4;
  if ( a5 )
  {
    do
      ++v11;
    while ( a5[v11] );
    v18 = v11 + 1;
  }
  else
  {
    v18 = 5;
  }
  v28 = v18;
  v29 = 0;
  v31 = 4LL;
  v30 = &a6;
  if ( !a5 )
    v13 = "NULL";
  v27 = v13;
  v32 = &a7;
  v34 = a8;
  v33 = 8LL;
  v36 = &a9;
  v38 = a10;
  v40 = &a11;
  v35 = 16LL;
  v37 = 8LL;
  v39 = 16LL;
  v41 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 0xAu, (PEVENT_DATA_DESCRIPTOR)v20);
}
