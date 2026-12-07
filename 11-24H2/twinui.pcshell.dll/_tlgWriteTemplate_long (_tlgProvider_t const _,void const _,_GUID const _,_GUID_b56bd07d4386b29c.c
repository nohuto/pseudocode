/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@6@Z
 * Callers:
 *     ?StartActivity@UriLaunch@MeetAndChatTelemetry@@QEAAXPEBG0AEBVCorrelationVector@@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        const wchar_t **a7,
        const WCHAR **a8,
        const WCHAR **a9)
{
  __int64 v11; // rcx
  int v13; // r8d
  const WCHAR *v14; // rdx
  __int64 v15; // rax
  int v16; // eax
  const WCHAR *v17; // rdx
  __int64 v18; // rax
  const wchar_t *v19; // rdx
  int v20; // ecx
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+30h] [rbp-61h] BYREF
  __int64 v23; // [rsp+50h] [rbp-41h]
  __int64 v24; // [rsp+58h] [rbp-39h]
  __int64 v25; // [rsp+60h] [rbp-31h]
  __int64 v26; // [rsp+68h] [rbp-29h]
  const wchar_t *v27; // [rsp+70h] [rbp-21h]
  int v28; // [rsp+78h] [rbp-19h]
  int v29; // [rsp+7Ch] [rbp-15h]
  const WCHAR *v30; // [rsp+80h] [rbp-11h]
  int v31; // [rsp+88h] [rbp-9h]
  int v32; // [rsp+8Ch] [rbp-5h]
  const WCHAR *v33; // [rsp+90h] [rbp-1h]
  int v34; // [rsp+98h] [rbp+7h]
  int v35; // [rsp+9Ch] [rbp+Bh]

  v11 = -1LL;
  v13 = 2;
  v14 = *a9;
  if ( *a9 )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( v14[v15] );
    v16 = 2 * v15 + 2;
  }
  else
  {
    v14 = &pvData;
    v16 = 2;
  }
  v34 = v16;
  v33 = v14;
  v35 = 0;
  v17 = *a8;
  if ( *a8 )
  {
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v17[v18] );
    v13 = 2 * v18 + 2;
  }
  else
  {
    v17 = &pvData;
  }
  v30 = v17;
  v31 = v13;
  v32 = 0;
  v19 = *a7;
  if ( *a7 )
  {
    do
    {
      ++v11;
    }
    while ( *((_BYTE *)v19 + v11) );
    v20 = v11 + 1;
  }
  else
  {
    v19 = &`DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
    v20 = 1;
  }
  v25 = a6;
  v23 = a5;
  v27 = v19;
  v28 = v20;
  v29 = 0;
  v26 = 4LL;
  v24 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 7u, &v22);
}
