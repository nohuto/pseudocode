/*
 * XREFs of McTemplateU0jqzq_EtwEventWriteTransfer @ 0x180126324
 * Callers:
 *     PerfpEnumerateInstances @ 0x180092004 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x180092604 (PerfpNotifyAndCollect.c)
 *     PerfpValidateCounter @ 0x180094934 (PerfpValidateCounter.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180090FDC (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0jqzq_EtwEventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        const wchar_t *a5,
        char a6)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[16]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v11; // [rsp+40h] [rbp-9h]
  __int64 v12; // [rsp+48h] [rbp-1h]
  int *v13; // [rsp+50h] [rbp+7h]
  __int64 v14; // [rsp+58h] [rbp+Fh]
  const wchar_t *v15; // [rsp+60h] [rbp+17h]
  int v16; // [rsp+68h] [rbp+1Fh]
  int v17; // [rsp+6Ch] [rbp+23h]
  char *v18; // [rsp+70h] [rbp+27h]
  __int64 v19; // [rsp+78h] [rbp+2Fh]
  int v20; // [rsp+B8h] [rbp+6Fh] BYREF

  v20 = a4;
  v6 = a5;
  v11 = a3;
  v12 = 16LL;
  v13 = &v20;
  v14 = 4LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v16 = v8;
  v17 = 0;
  if ( !a5 )
    v6 = L"NULL";
  v19 = 4LL;
  v15 = v6;
  v18 = &a6;
  return McGenEventWrite_EtwEventWriteTransfer(
           PCW_EVENT_PROVIDER_Context,
           &PreCallback,
           0LL,
           5u,
           (PEVENT_DATA_DESCRIPTOR)v10);
}
