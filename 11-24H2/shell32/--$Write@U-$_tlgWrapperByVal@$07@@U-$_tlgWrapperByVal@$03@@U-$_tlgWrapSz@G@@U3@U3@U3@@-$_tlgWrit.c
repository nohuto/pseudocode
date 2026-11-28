/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@555@Z @ 0x18000C644
 * Callers:
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x1805DB308 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001B0C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9,
        const WCHAR **a10)
{
  __int64 v12; // rcx
  int v14; // r8d
  const WCHAR *v15; // rdx
  __int64 v16; // rax
  int v17; // eax
  const WCHAR *v18; // rdx
  __int64 v19; // rax
  int v20; // eax
  const WCHAR *v21; // rdx
  __int64 v22; // rax
  int v23; // eax
  const WCHAR *v24; // rdx
  _BYTE v26[32]; // [rsp+30h] [rbp-79h] BYREF
  __int64 v27; // [rsp+50h] [rbp-59h]
  __int64 v28; // [rsp+58h] [rbp-51h]
  __int64 v29; // [rsp+60h] [rbp-49h]
  __int64 v30; // [rsp+68h] [rbp-41h]
  const WCHAR *v31; // [rsp+70h] [rbp-39h]
  int v32; // [rsp+78h] [rbp-31h]
  int v33; // [rsp+7Ch] [rbp-2Dh]
  const WCHAR *v34; // [rsp+80h] [rbp-29h]
  int v35; // [rsp+88h] [rbp-21h]
  int v36; // [rsp+8Ch] [rbp-1Dh]
  const WCHAR *v37; // [rsp+90h] [rbp-19h]
  int v38; // [rsp+98h] [rbp-11h]
  int v39; // [rsp+9Ch] [rbp-Dh]
  const WCHAR *v40; // [rsp+A0h] [rbp-9h]
  int v41; // [rsp+A8h] [rbp-1h]
  int v42; // [rsp+ACh] [rbp+3h]

  v12 = -1LL;
  v14 = 2;
  v15 = *a10;
  if ( *a10 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( v15[v16] );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v15 = &pszStart;
    v17 = 2;
  }
  v41 = v17;
  v40 = v15;
  v42 = 0;
  v18 = *a9;
  if ( *a9 )
  {
    v19 = -1LL;
    do
      ++v19;
    while ( v18[v19] );
    v20 = 2 * v19 + 2;
  }
  else
  {
    v18 = &pszStart;
    v20 = 2;
  }
  v38 = v20;
  v37 = v18;
  v39 = 0;
  v21 = *a8;
  if ( *a8 )
  {
    v22 = -1LL;
    do
      ++v22;
    while ( v21[v22] );
    v23 = 2 * v22 + 2;
  }
  else
  {
    v21 = &pszStart;
    v23 = 2;
  }
  v35 = v23;
  v34 = v21;
  v36 = 0;
  v24 = *a7;
  if ( *a7 )
  {
    do
      ++v12;
    while ( v24[v12] );
    v14 = 2 * v12 + 2;
  }
  else
  {
    v24 = &pszStart;
  }
  v29 = a6;
  v27 = a5;
  v31 = v24;
  v32 = v14;
  v28 = 8LL;
  v33 = 0;
  v30 = 4LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 8u, (PEVENT_DATA_DESCRIPTOR)v26);
}
