/*
 * XREFs of ??$DashboardInteracted@AEAU_GUID@@IAEA_NAEAY00$$CBGPEBGAEAY0BK@$$CBGAEAPEBG@DashboardManagerTelemetry@@SAXAEAU_GUID@@$$QEAIAEA_NAEAY00$$CBG$$QEAPEBGAEAY0BK@$$CBGAEAPEBG@Z
 * Callers:
 *     ?ToggleDashboardVisibility@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DashboardInvokeType@Dashboard@3UI@WindowsUdk@6@URect@Foundation@56@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U4@U4@U4@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@666AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@DashboardManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

char __fastcall DashboardManagerTelemetry::DashboardInteracted<_GUID &,unsigned int,bool &,unsigned short const (&)[1],unsigned short const *,unsigned short const (&)[26],unsigned short const * &>(
        __int128 *a1,
        int *a2,
        _BYTE *a3,
        __int64 a4,
        const WCHAR **a5,
        int a6,
        const WCHAR **a7)
{
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r9
  __int128 v14; // xmm0
  const WCHAR *v15; // rcx
  _BYTE v17[4]; // [rsp+68h] [rbp-11h] BYREF
  int v18; // [rsp+6Ch] [rbp-Dh] BYREF
  __int64 v19; // [rsp+70h] [rbp-9h] BYREF
  const WCHAR *v20; // [rsp+78h] [rbp-1h] BYREF
  const WCHAR *v21; // [rsp+80h] [rbp+7h] BYREF
  const WCHAR *v22; // [rsp+88h] [rbp+Fh] BYREF
  const WCHAR *v23; // [rsp+90h] [rbp+17h] BYREF
  __int128 *v24; // [rsp+98h] [rbp+1Fh] BYREF
  __int128 v25; // [rsp+A0h] [rbp+27h] BYREF

  v10 = DashboardManagerTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn((__int64)v10, 0x400000000000LL, v11, v10);
    if ( (_BYTE)v10 )
    {
      v14 = *a1;
      v21 = L"ToggleDashboardVisibility";
      v20 = *a7;
      v19 = 50331648LL;
      v15 = *a5;
      v23 = &pvData;
      v17[0] = *a3;
      v18 = *a2;
      v24 = &v25;
      v22 = v15;
      v25 = v14;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                      v13,
                      (unsigned __int8 *)&unk_18089A3B7,
                      v12,
                      v13,
                      (__int64 *)&v24,
                      (__int64)&v18,
                      (__int64)v17,
                      &v23,
                      &v22,
                      &v21,
                      &v20,
                      (__int64)&v19);
    }
  }
  return (char)v10;
}
