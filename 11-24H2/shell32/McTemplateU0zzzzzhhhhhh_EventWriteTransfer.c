/*
 * XREFs of McTemplateU0zzzzzhhhhhh_EventWriteTransfer @ 0x1805DD064
 * Callers:
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUC @ 0x1805D9074 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUC.c)
 *     _anonymous_namespace_::QueryUserAssocAndVerifyHashUCL @ 0x1805D98D8 (_anonymous_namespace_--QueryUserAssocAndVerifyHashUCL.c)
 *     QueryUserAssocAndVerifyHash @ 0x1805DD244 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x1800B1B68 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0zzzzzhhhhhh_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        const wchar_t *a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        const wchar_t *a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13)
{
  const wchar_t *v13; // rbx
  __int64 v14; // rax
  const wchar_t *v15; // rdx
  const wchar_t *v16; // r10
  int v18; // r9d
  __int64 v19; // rcx
  unsigned int v20; // ecx
  __int64 v21; // rcx
  unsigned int v22; // ecx
  __int64 v23; // rcx
  unsigned int v24; // ecx
  __int64 v25; // rcx
  __int64 v26; // rcx
  bool v27; // zf
  _BYTE v29[16]; // [rsp+38h] [rbp-C1h] BYREF
  const wchar_t *v30; // [rsp+48h] [rbp-B1h]
  __int64 v31; // [rsp+50h] [rbp-A9h]
  const wchar_t *v32; // [rsp+58h] [rbp-A1h]
  __int64 v33; // [rsp+60h] [rbp-99h]
  const wchar_t *v34; // [rsp+68h] [rbp-91h]
  __int64 v35; // [rsp+70h] [rbp-89h]
  const wchar_t *v36; // [rsp+78h] [rbp-81h]
  int v37; // [rsp+80h] [rbp-79h]
  int v38; // [rsp+84h] [rbp-75h]
  const wchar_t *v39; // [rsp+88h] [rbp-71h]
  int v40; // [rsp+90h] [rbp-69h]
  int v41; // [rsp+94h] [rbp-65h]
  char *v42; // [rsp+98h] [rbp-61h]
  __int64 v43; // [rsp+A0h] [rbp-59h]
  char *v44; // [rsp+A8h] [rbp-51h]
  __int64 v45; // [rsp+B0h] [rbp-49h]
  char *v46; // [rsp+B8h] [rbp-41h]
  __int64 v47; // [rsp+C0h] [rbp-39h]
  char *v48; // [rsp+C8h] [rbp-31h]
  __int64 v49; // [rsp+D0h] [rbp-29h]
  char *v50; // [rsp+D8h] [rbp-21h]
  __int64 v51; // [rsp+E0h] [rbp-19h]
  char *v52; // [rsp+E8h] [rbp-11h]
  __int64 v53; // [rsp+F0h] [rbp-9h]

  v13 = a7;
  v14 = -1LL;
  v15 = a6;
  v16 = a5;
  v18 = 10;
  if ( a3 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( a3[v19] );
    v20 = 2 * v19 + 2;
  }
  else
  {
    v20 = 10;
  }
  v31 = v20;
  if ( !a3 )
    a3 = L"NULL";
  v30 = a3;
  if ( a4 )
  {
    v21 = -1LL;
    do
      ++v21;
    while ( a4[v21] );
    v22 = 2 * v21 + 2;
  }
  else
  {
    v22 = 10;
  }
  v33 = v22;
  if ( !a4 )
    a4 = L"NULL";
  v32 = a4;
  if ( a5 )
  {
    v23 = -1LL;
    do
      ++v23;
    while ( a5[v23] );
    v24 = 2 * v23 + 2;
  }
  else
  {
    v24 = 10;
  }
  v35 = v24;
  if ( !a5 )
    v16 = L"NULL";
  v34 = v16;
  if ( a6 )
  {
    v25 = -1LL;
    do
      ++v25;
    while ( a6[v25] );
    v26 = (unsigned int)(2 * v25 + 2);
  }
  else
  {
    v26 = 10LL;
  }
  v37 = v26;
  v38 = 0;
  if ( !a6 )
    v15 = L"NULL";
  v36 = v15;
  v27 = a7 == 0LL;
  if ( a7 )
  {
    do
      ++v14;
    while ( a7[v14] );
    v18 = 2 * v14 + 2;
    v27 = a7 == 0LL;
  }
  v40 = v18;
  v42 = &a8;
  v41 = 0;
  v44 = &a9;
  if ( v27 )
    v13 = L"NULL";
  v39 = v13;
  v46 = &a10;
  v43 = 2LL;
  v48 = &a11;
  v50 = &a12;
  v52 = &a13;
  v45 = 2LL;
  v47 = 2LL;
  v49 = 2LL;
  v51 = 2LL;
  v53 = 2LL;
  return McGenEventWrite_EventWriteTransfer(
           v26,
           &AppDefaults_UserChoiceHashMismatch,
           (__int64)a3,
           0xCu,
           (PEVENT_DATA_DESCRIPTOR)v29);
}
