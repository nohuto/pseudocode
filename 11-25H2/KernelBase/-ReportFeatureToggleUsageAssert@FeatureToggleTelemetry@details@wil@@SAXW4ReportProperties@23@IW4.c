/*
 * XREFs of ?ReportFeatureToggleUsageAssert@FeatureToggleTelemetry@details@wil@@SAXW4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIAEBUWilFailureReport@@@Z @ 0x180130EA4
 * Callers:
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C58D0 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$01@@U3@U3@U?$_tlgWrapSz@G@@U2@U4@U4@U3@U?$_tlgWrapSz@D@@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$01@@55AEBU?$_tlgWrapSz@G@@4665AEBU?$_tlgWrapSz@D@@8@Z @ 0x1800012B0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWr.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     ?Provider@FeatureToggleTelemetry@details@wil@@SAPEBU_tlgProvider_t@@XZ @ 0x18013039C (-Provider@FeatureToggleTelemetry@details@wil@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall wil::details::FeatureToggleTelemetry::ReportFeatureToggleUsageAssert(
        __int64 a1,
        int a2,
        char a3,
        __int16 a4,
        int a5,
        int *a6)
{
  char v9; // r14
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  const CHAR *v14; // rcx
  char v16; // [rsp+98h] [rbp+7h] BYREF
  char v17; // [rsp+99h] [rbp+8h] BYREF
  _BYTE v18[2]; // [rsp+9Ah] [rbp+9h] BYREF
  __int16 v19; // [rsp+9Ch] [rbp+Bh] BYREF
  __int16 v20; // [rsp+9Eh] [rbp+Dh] BYREF
  _WORD v21[2]; // [rsp+A0h] [rbp+Fh] BYREF
  int v22; // [rsp+A4h] [rbp+13h] BYREF
  int v23; // [rsp+A8h] [rbp+17h] BYREF
  int v24; // [rsp+ACh] [rbp+1Bh] BYREF
  int v25; // [rsp+B0h] [rbp+1Fh] BYREF
  const CHAR *v26; // [rsp+B8h] [rbp+27h] BYREF
  const CHAR *v27; // [rsp+C0h] [rbp+2Fh] BYREF
  const WCHAR *v28; // [rsp+C8h] [rbp+37h] BYREF
  __int64 v29; // [rsp+D0h] [rbp+3Fh] BYREF

  v9 = a1;
  v10 = wil::details::FeatureToggleTelemetry::Provider(a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn((__int64)v10, 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v21[0] = a4;
      v17 = a3;
      v25 = a2;
      v14 = (const CHAR *)*((_QWORD *)a6 + 5);
      v27 = (const CHAR *)*((_QWORD *)a6 + 4);
      v22 = a6[7];
      v19 = *((_WORD *)a6 + 12);
      v20 = *((_WORD *)a6 + 9);
      v16 = *((_BYTE *)a6 + 16);
      v28 = (const WCHAR *)*((_QWORD *)a6 + 1);
      v23 = *a6;
      v24 = a5;
      v26 = v14;
      v18[0] = v9;
      v29 = 0x1000000LL;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                      v13,
                      (__int64)&unk_180368C66,
                      v11,
                      v12,
                      (__int64)&v29,
                      (__int64)v18,
                      (__int64)&v25,
                      (__int64)&v17,
                      (__int64)v21,
                      (__int64)&v24,
                      (__int64)&v23,
                      &v28,
                      (__int64)&v16,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v22,
                      &v27,
                      &v26);
    }
  }
  return (char)v10;
}
