/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U2@U?$_tlgWrapperByVal@$00@@U4@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@54AEBU?$_tlgWrapperByVal@$00@@66@Z @ 0x180004E2C
 * Callers:
 *     ?StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0I_N11@Z @ 0x180215A04 (-StartActivity@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0I_N11@.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002CAC0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        const WCHAR **a7,
        const WCHAR **a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v14; // rcx
  int v16; // r8d
  const WCHAR *v17; // rdx
  __int64 v18; // rax
  int v19; // eax
  const WCHAR *v20; // rdx
  _BYTE v22[32]; // [rsp+30h] [rbp-A9h] BYREF
  __int64 v23; // [rsp+50h] [rbp-89h]
  __int64 v24; // [rsp+58h] [rbp-81h]
  __int64 v25; // [rsp+60h] [rbp-79h]
  __int64 v26; // [rsp+68h] [rbp-71h]
  const WCHAR *v27; // [rsp+70h] [rbp-69h]
  int v28; // [rsp+78h] [rbp-61h]
  int v29; // [rsp+7Ch] [rbp-5Dh]
  const WCHAR *v30; // [rsp+80h] [rbp-59h]
  int v31; // [rsp+88h] [rbp-51h]
  int v32; // [rsp+8Ch] [rbp-4Dh]
  __int64 v33; // [rsp+90h] [rbp-49h]
  __int64 v34; // [rsp+98h] [rbp-41h]
  __int64 v35; // [rsp+A0h] [rbp-39h]
  __int64 v36; // [rsp+A8h] [rbp-31h]
  __int64 v37; // [rsp+B0h] [rbp-29h]
  __int64 v38; // [rsp+B8h] [rbp-21h]
  __int64 v39; // [rsp+C0h] [rbp-19h]
  __int64 v40; // [rsp+C8h] [rbp-11h]

  v39 = a12;
  v37 = a11;
  v14 = -1LL;
  v35 = a10;
  v16 = 2;
  v33 = a9;
  v40 = 1LL;
  v38 = 1LL;
  v36 = 1LL;
  v17 = *a8;
  v34 = 4LL;
  if ( v17 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( v17[v18] );
    v19 = 2 * v18 + 2;
  }
  else
  {
    v17 = &pszDefault;
    v19 = 2;
  }
  v31 = v19;
  v30 = v17;
  v32 = 0;
  v20 = *a7;
  if ( *a7 )
  {
    do
      ++v14;
    while ( v20[v14] );
    v16 = 2 * v14 + 2;
  }
  else
  {
    v20 = &pszDefault;
  }
  v25 = a6;
  v23 = a5;
  v27 = v20;
  v28 = v16;
  v29 = 0;
  v26 = 4LL;
  v24 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 10, v22);
}
