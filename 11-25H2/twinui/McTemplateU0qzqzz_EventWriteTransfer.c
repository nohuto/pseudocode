/*
 * XREFs of McTemplateU0qzqzz_EventWriteTransfer @ 0x18018DD4C
 * Callers:
 *     _lambda_78d7c14e4434c261fdd2046853500839_::operator() @ 0x180181FEC (_lambda_78d7c14e4434c261fdd2046853500839_--operator().c)
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::operator() @ 0x180182820 (_lambda_a8386584d987c4e11d10bbffdbac2b47_--operator().c)
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator() @ 0x180182EDC (_lambda_c2a160b05f5ca89958184f2148a4ae63_--operator().c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qzqzz_EventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        const wchar_t *a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // r8
  __int64 v8; // rax
  const wchar_t *v10; // rdx
  int v11; // r10d
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // rcx
  int v15; // ecx
  bool v16; // zf
  _BYTE v18[16]; // [rsp+38h] [rbp-31h] BYREF
  int *v19; // [rsp+48h] [rbp-21h]
  __int64 v20; // [rsp+50h] [rbp-19h]
  const wchar_t *v21; // [rsp+58h] [rbp-11h]
  int v22; // [rsp+60h] [rbp-9h]
  int v23; // [rsp+64h] [rbp-5h]
  char *v24; // [rsp+68h] [rbp-1h]
  __int64 v25; // [rsp+70h] [rbp+7h]
  const wchar_t *v26; // [rsp+78h] [rbp+Fh]
  int v27; // [rsp+80h] [rbp+17h]
  int v28; // [rsp+84h] [rbp+1Bh]
  const wchar_t *v29; // [rsp+88h] [rbp+1Fh]
  int v30; // [rsp+90h] [rbp+27h]
  int v31; // [rsp+94h] [rbp+2Bh]
  int v32; // [rsp+C8h] [rbp+5Fh] BYREF

  v32 = a3;
  v7 = a7;
  v19 = &v32;
  v8 = -1LL;
  v20 = 4LL;
  v10 = a6;
  v11 = 10;
  if ( a4 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a4[v12] );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  v22 = v13;
  v23 = 0;
  if ( !a4 )
    a4 = L"NULL";
  v25 = 4LL;
  v21 = a4;
  v24 = &a5;
  if ( a6 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a6[v14] );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v15 = 10;
  }
  v27 = v15;
  v28 = 0;
  if ( !a6 )
    v10 = L"NULL";
  v26 = v10;
  v16 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v8;
    while ( a7[v8] );
    v11 = 2 * v8 + 2;
    v16 = a7 == 0LL;
  }
  if ( v16 )
    v7 = L"NULL";
  v30 = v11;
  v29 = v7;
  v31 = 0;
  return McGenEventWrite_EventWriteTransfer(
           &MICROSOFT_TWINUI_PUBLISHER_Context,
           a2,
           (__int64)v7,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v18);
}
