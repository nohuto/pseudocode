/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U?$_tlgWrapSz@G@@U3@U3@U2@U2@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@444AEBU?$_tlgWrapSz@G@@55443AEBU?$_tlgWrapperByVal@$07@@@Z
 * Callers:
 *     ?WidgetsOSState_@DashboardManagerTelemetry@@QEAAXK_N000PEBG1100I@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        const WCHAR **a10,
        const WCHAR **a11,
        const WCHAR **a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v18; // rcx
  int v19; // r8d
  const WCHAR *v20; // rdx
  __int64 v21; // rax
  int v22; // eax
  const WCHAR *v23; // rdx
  __int64 v24; // rax
  int v25; // eax
  const WCHAR *v26; // rdx
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B0h]
  __int64 v30; // [rsp+58h] [rbp-A8h]
  __int64 v31; // [rsp+60h] [rbp-A0h]
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  const WCHAR *v39; // [rsp+A0h] [rbp-60h]
  int v40; // [rsp+A8h] [rbp-58h]
  int v41; // [rsp+ACh] [rbp-54h]
  const WCHAR *v42; // [rsp+B0h] [rbp-50h]
  int v43; // [rsp+B8h] [rbp-48h]
  int v44; // [rsp+BCh] [rbp-44h]
  const WCHAR *v45; // [rsp+C0h] [rbp-40h]
  int v46; // [rsp+C8h] [rbp-38h]
  int v47; // [rsp+CCh] [rbp-34h]
  __int64 v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  __int64 v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  __int64 v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  __int64 v54; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]

  v54 = a16;
  v52 = a15;
  v18 = -1LL;
  v19 = 2;
  v50 = a14;
  v48 = a13;
  v55 = 8LL;
  v53 = 4LL;
  v51 = 1LL;
  v20 = *a12;
  v49 = 1LL;
  if ( v20 )
  {
    v21 = -1LL;
    do
    {
      ++v21;
    }
    while ( v20[v21] );
    v22 = 2 * v21 + 2;
  }
  else
  {
    v20 = &pvData;
    v22 = 2;
  }
  v46 = v22;
  v45 = v20;
  v47 = 0;
  v23 = *a11;
  if ( *a11 )
  {
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( v23[v24] );
    v25 = 2 * v24 + 2;
  }
  else
  {
    v23 = &pvData;
    v25 = 2;
  }
  v43 = v25;
  v42 = v23;
  v44 = 0;
  v26 = *a10;
  if ( *a10 )
  {
    do
    {
      ++v18;
    }
    while ( v26[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v26 = &pvData;
  }
  v37 = a9;
  v35 = a8;
  v33 = a7;
  v31 = a6;
  v29 = a5;
  v39 = v26;
  v40 = v19;
  v41 = 0;
  v38 = 1LL;
  v36 = 1LL;
  v34 = 1LL;
  v32 = 1LL;
  v30 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 0xEu, &v28);
}
