/*
 * XREFs of McTemplateU0qzt_EventWriteTransfer @ 0x18018E8FC
 * Callers:
 *     _lambda_8810f743cb6386bf85de5eda4cada026_::operator() @ 0x180182BEC (_lambda_8810f743cb6386bf85de5eda4cada026_--operator().c)
 *     _lambda_bf8fba1ed9badfe4626257f193e20cdf_::operator() @ 0x180183718 (_lambda_bf8fba1ed9badfe4626257f193e20cdf_--operator().c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzt_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        char a5)
{
  __int64 v5; // rax
  int v6; // eax
  _BYTE v8[16]; // [rsp+30h] [rbp-50h] BYREF
  int *v9; // [rsp+40h] [rbp-40h]
  __int64 v10; // [rsp+48h] [rbp-38h]
  const wchar_t *v11; // [rsp+50h] [rbp-30h]
  int v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+5Ch] [rbp-24h]
  char *v14; // [rsp+60h] [rbp-20h]
  __int64 v15; // [rsp+68h] [rbp-18h]
  int v16; // [rsp+A0h] [rbp+20h] BYREF

  v16 = a3;
  v9 = &v16;
  v10 = 4LL;
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v12 = v6;
  v13 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v15 = 4LL;
  v11 = a4;
  v14 = &a5;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           0LL,
           4u,
           (PEVENT_DATA_DESCRIPTOR)v8);
}
