/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$03@@U2@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@455555@Z
 * Callers:
 *     ??$EvaluatingPositionChangePolicyForView@AEAPEAUHWND__@@AEAPEBGAEAPEBGAEAKPEBGAEBJAEBJAEBJAEBJAEBH@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAPEBG1AEAK$$QEAPEBGAEBJ444AEBH@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        const WCHAR **a6,
        const WCHAR **a7,
        __int64 a8,
        const WCHAR **a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // rcx
  int v17; // r8d
  const WCHAR *v18; // rdx
  __int64 v19; // rax
  int v20; // eax
  const WCHAR *v21; // rdx
  __int64 v22; // rax
  int v23; // eax
  const WCHAR *v24; // rdx
  _EVENT_DATA_DESCRIPTOR v26; // [rsp+30h] [rbp-C9h] BYREF
  __int64 v27; // [rsp+50h] [rbp-A9h]
  __int64 v28; // [rsp+58h] [rbp-A1h]
  const WCHAR *v29; // [rsp+60h] [rbp-99h]
  int v30; // [rsp+68h] [rbp-91h]
  int v31; // [rsp+6Ch] [rbp-8Dh]
  const WCHAR *v32; // [rsp+70h] [rbp-89h]
  int v33; // [rsp+78h] [rbp-81h]
  int v34; // [rsp+7Ch] [rbp-7Dh]
  __int64 v35; // [rsp+80h] [rbp-79h]
  __int64 v36; // [rsp+88h] [rbp-71h]
  const WCHAR *v37; // [rsp+90h] [rbp-69h]
  int v38; // [rsp+98h] [rbp-61h]
  int v39; // [rsp+9Ch] [rbp-5Dh]
  __int64 v40; // [rsp+A0h] [rbp-59h]
  __int64 v41; // [rsp+A8h] [rbp-51h]
  __int64 v42; // [rsp+B0h] [rbp-49h]
  __int64 v43; // [rsp+B8h] [rbp-41h]
  __int64 v44; // [rsp+C0h] [rbp-39h]
  __int64 v45; // [rsp+C8h] [rbp-31h]
  __int64 v46; // [rsp+D0h] [rbp-29h]
  __int64 v47; // [rsp+D8h] [rbp-21h]
  __int64 v48; // [rsp+E0h] [rbp-19h]
  __int64 v49; // [rsp+E8h] [rbp-11h]

  v48 = a14;
  v46 = a13;
  v16 = -1LL;
  v17 = 2;
  v44 = a12;
  v42 = a11;
  v40 = a10;
  v49 = 4LL;
  v47 = 4LL;
  v45 = 4LL;
  v18 = *a9;
  v43 = 4LL;
  v41 = 4LL;
  if ( v18 )
  {
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v18[v19] );
    v20 = 2 * v19 + 2;
  }
  else
  {
    v18 = &pvData;
    v20 = 2;
  }
  v38 = v20;
  v35 = a8;
  v37 = v18;
  v39 = 0;
  v36 = 4LL;
  v21 = *a7;
  if ( *a7 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( v21[v22] );
    v23 = 2 * v22 + 2;
  }
  else
  {
    v21 = &pvData;
    v23 = 2;
  }
  v33 = v23;
  v32 = v21;
  v34 = 0;
  v24 = *a6;
  if ( *a6 )
  {
    do
    {
      ++v16;
    }
    while ( v24[v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v24 = &pvData;
  }
  v27 = a5;
  v29 = v24;
  v30 = v17;
  v31 = 0;
  v28 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 0xCu, &v26);
}
