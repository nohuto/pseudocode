/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@554@Z @ 0x1800036D4
 * Callers:
 *     ?StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x18024A780 (-StartActivity@SHOpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z.c)
 *     ?StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z @ 0x18024A888 (-StartActivity@SHOpenWithDialogToSetDefaultActivity@OpenWithTelemetry@@QEAAXPEBG00H@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18008FD4C (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        const WCHAR **a7,
        const WCHAR **a8,
        const WCHAR **a9,
        __int64 a10)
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
  _BYTE v23[32]; // [rsp+30h] [rbp-79h] BYREF
  __int64 v24; // [rsp+50h] [rbp-59h]
  __int64 v25; // [rsp+58h] [rbp-51h]
  __int64 v26; // [rsp+60h] [rbp-49h]
  __int64 v27; // [rsp+68h] [rbp-41h]
  const WCHAR *v28; // [rsp+70h] [rbp-39h]
  int v29; // [rsp+78h] [rbp-31h]
  int v30; // [rsp+7Ch] [rbp-2Dh]
  const WCHAR *v31; // [rsp+80h] [rbp-29h]
  int v32; // [rsp+88h] [rbp-21h]
  int v33; // [rsp+8Ch] [rbp-1Dh]
  const WCHAR *v34; // [rsp+90h] [rbp-19h]
  int v35; // [rsp+98h] [rbp-11h]
  int v36; // [rsp+9Ch] [rbp-Dh]
  __int64 v37; // [rsp+A0h] [rbp-9h]
  __int64 v38; // [rsp+A8h] [rbp-1h]

  v37 = a10;
  v12 = -1LL;
  v38 = 4LL;
  v14 = 2;
  v15 = *a9;
  if ( *a9 )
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
  v35 = v17;
  v34 = v15;
  v36 = 0;
  v18 = *a8;
  if ( *a8 )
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
  v32 = v20;
  v31 = v18;
  v33 = 0;
  v21 = *a7;
  if ( *a7 )
  {
    do
      ++v12;
    while ( v21[v12] );
    v14 = 2 * v12 + 2;
  }
  else
  {
    v21 = &pszStart;
  }
  v26 = a6;
  v24 = a5;
  v28 = v21;
  v29 = v14;
  v25 = 8LL;
  v30 = 0;
  v27 = 4LL;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, a4, 8u, (PEVENT_DATA_DESCRIPTOR)v23);
}
