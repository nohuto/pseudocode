/*
 * XREFs of ?ReportFeatureToggleUsageAssert@FeatureToggleTelemetry@details@wil@@SAXW4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIAEBUWilFailureReport@@@Z @ 0x180126698
 * Callers:
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C8310 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$01@@U3@U3@U?$_tlgWrapSz@G@@U2@U4@U4@U3@U?$_tlgWrapSz@D@@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$01@@55AEBU?$_tlgWrapSz@G@@4665AEBU?$_tlgWrapSz@D@@8@Z @ 0x1800016A8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWr.c)
 *     ?get@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelemetry@23@P6AXXZ@Z @ 0x1801267F4 (-get@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelem.c)
 */

__int64 __fastcall wil::details::FeatureToggleTelemetry::ReportFeatureToggleUsageAssert(
        char a1,
        int a2,
        char a3,
        __int16 a4,
        int a5,
        int *a6)
{
  __int64 result; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  char v14; // [rsp+90h] [rbp-19h] BYREF
  char v15; // [rsp+91h] [rbp-18h] BYREF
  _BYTE v16[2]; // [rsp+92h] [rbp-17h] BYREF
  __int16 v17; // [rsp+94h] [rbp-15h] BYREF
  __int16 v18; // [rsp+96h] [rbp-13h] BYREF
  _WORD v19[2]; // [rsp+98h] [rbp-11h] BYREF
  int v20; // [rsp+9Ch] [rbp-Dh] BYREF
  int v21; // [rsp+A0h] [rbp-9h] BYREF
  int v22; // [rsp+A4h] [rbp-5h] BYREF
  int v23; // [rsp+A8h] [rbp-1h] BYREF
  const CHAR *v24; // [rsp+B0h] [rbp+7h] BYREF
  const CHAR *v25; // [rsp+B8h] [rbp+Fh] BYREF
  const WCHAR *v26; // [rsp+C0h] [rbp+17h] BYREF
  __int64 v27[5]; // [rsp+C8h] [rbp+1Fh] BYREF

  result = wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::get();
  v13 = *(_QWORD *)(result + 8);
  if ( *(_DWORD *)v13 > 5u && (*(_QWORD *)(v13 + 16) & 0x400000000000LL) != 0 )
  {
    result = *(_QWORD *)(v13 + 24) & 0x400000000000LL;
    if ( result == *(_QWORD *)(v13 + 24) )
    {
      v19[0] = a4;
      v15 = a3;
      v23 = a2;
      v24 = (const CHAR *)*((_QWORD *)a6 + 5);
      v25 = (const CHAR *)*((_QWORD *)a6 + 4);
      v20 = a6[7];
      v17 = *((_WORD *)a6 + 12);
      v18 = *((_WORD *)a6 + 9);
      v14 = *((_BYTE *)a6 + 16);
      v26 = (const WCHAR *)*((_QWORD *)a6 + 1);
      v21 = *a6;
      v22 = a5;
      v16[0] = a1;
      v27[0] = 0x1000000LL;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
               v13,
               (__int64)&unk_18036A78B,
               v11,
               v12,
               (__int64)v27,
               (__int64)v16,
               (__int64)&v23,
               (__int64)&v15,
               (__int64)v19,
               (__int64)&v22,
               (__int64)&v21,
               &v26,
               (__int64)&v14,
               (__int64)&v18,
               (__int64)&v17,
               (__int64)&v20,
               &v25,
               &v24);
    }
  }
  return result;
}
