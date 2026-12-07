/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapSz@D@@U1@U1@U1@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@D@@333344@Z
 * Callers:
 *     ?TopologyChanged@DesktopRecalc@InputTraceLogging@@SAXIIIIIIIPEBD0@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

NTSTATUS __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const size_t **a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        const size_t **a13,
        const size_t **a14)
{
  __int64 v15; // rcx
  const size_t *v16; // r8
  __int64 v17; // rax
  int v18; // eax
  const size_t *v19; // r8
  __int64 v20; // rax
  int v21; // eax
  const size_t *v22; // r8
  int v23; // ecx
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+30h] [rbp-C9h] BYREF
  __int64 v26; // [rsp+50h] [rbp-A9h]
  __int64 v27; // [rsp+58h] [rbp-A1h]
  __int64 v28; // [rsp+60h] [rbp-99h]
  __int64 v29; // [rsp+68h] [rbp-91h]
  __int64 v30; // [rsp+70h] [rbp-89h]
  __int64 v31; // [rsp+78h] [rbp-81h]
  const size_t *v32; // [rsp+80h] [rbp-79h]
  int v33; // [rsp+88h] [rbp-71h]
  int v34; // [rsp+8Ch] [rbp-6Dh]
  __int64 v35; // [rsp+90h] [rbp-69h]
  __int64 v36; // [rsp+98h] [rbp-61h]
  __int64 v37; // [rsp+A0h] [rbp-59h]
  __int64 v38; // [rsp+A8h] [rbp-51h]
  __int64 v39; // [rsp+B0h] [rbp-49h]
  __int64 v40; // [rsp+B8h] [rbp-41h]
  __int64 v41; // [rsp+C0h] [rbp-39h]
  __int64 v42; // [rsp+C8h] [rbp-31h]
  const size_t *v43; // [rsp+D0h] [rbp-29h]
  int v44; // [rsp+D8h] [rbp-21h]
  int v45; // [rsp+DCh] [rbp-1Dh]
  const size_t *v46; // [rsp+E0h] [rbp-19h]
  int v47; // [rsp+E8h] [rbp-11h]
  int v48; // [rsp+ECh] [rbp-Dh]

  v15 = -1LL;
  v16 = *a14;
  if ( *a14 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( *((_BYTE *)v16 + v17) );
    v18 = v17 + 1;
  }
  else
  {
    v16 = &unk_1403770E9;
    v18 = 1;
  }
  v47 = v18;
  v46 = v16;
  v48 = 0;
  v19 = *a13;
  if ( *a13 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( *((_BYTE *)v19 + v20) );
    v21 = v20 + 1;
  }
  else
  {
    v19 = &unk_1403770E9;
    v21 = 1;
  }
  v44 = v21;
  v41 = a12;
  v39 = a11;
  v37 = a10;
  v35 = a9;
  v43 = v19;
  v45 = 0;
  v42 = 4LL;
  v22 = *a8;
  v40 = 4LL;
  v38 = 4LL;
  v36 = 4LL;
  if ( v22 )
  {
    do
    {
      ++v15;
    }
    while ( *((_BYTE *)v22 + v15) );
    v23 = v15 + 1;
  }
  else
  {
    v22 = &unk_1403770E9;
    v23 = 1;
  }
  v30 = a7;
  v28 = a6;
  v26 = a5;
  v32 = v22;
  v33 = v23;
  v34 = 0;
  v31 = 4LL;
  v29 = 4LL;
  v27 = 4LL;
  return tlgWriteTransfer_EtwWriteTransfer(a1, a2, 0LL, 0LL, 0xCu, &v25);
}
