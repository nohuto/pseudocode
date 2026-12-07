/*
 * XREFs of ?SearchActivationTestResult@UndockedSearchExperienceManagerTIPTelemetry@@SAXEGIPEBGEH_N1AEBU_GUID@@@Z
 * Callers:
 *     ?on_result@_tip_SearchFullActivationTest@@QEAAXAEBUTipReportingInfo@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U3@U1@U1@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@3533AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Provider@SearchAppLauncherLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall UndockedSearchExperienceManagerTIPTelemetry::SearchActivationTestResult(
        char a1,
        __int16 a2,
        int a3,
        const unsigned __int16 *a4,
        char a5,
        int a6,
        bool a7,
        bool a8,
        const struct _GUID *a9)
{
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r10
  bool v18; // [rsp+78h] [rbp-1h] BYREF
  bool v19; // [rsp+79h] [rbp+0h] BYREF
  char v20; // [rsp+7Ah] [rbp+1h] BYREF
  char v21; // [rsp+7Bh] [rbp+2h] BYREF
  __int16 v22; // [rsp+7Ch] [rbp+3h] BYREF
  int v23; // [rsp+80h] [rbp+7h] BYREF
  int v24; // [rsp+84h] [rbp+Bh] BYREF
  __int64 v25; // [rsp+88h] [rbp+Fh] BYREF
  const struct _GUID *v26; // [rsp+90h] [rbp+17h] BYREF
  const WCHAR *v27; // [rsp+98h] [rbp+1Fh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl);
  v14 = SearchAppLauncherLogging::Provider(v13);
  if ( *(_DWORD *)v14 > 5u )
  {
    if ( tlgKeywordOn((__int64)v14, 0x800000000000LL) )
    {
      v18 = a8;
      v19 = a7;
      v23 = a6;
      v20 = a5;
      v26 = a9;
      v25 = 0x1000000LL;
      v27 = a4;
      v24 = a3;
      v22 = a2;
      v21 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
        v17,
        byte_180875E68,
        v15,
        v16,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v24,
        &v27,
        (__int64)&v20,
        (__int64)&v23,
        (__int64)&v19,
        (__int64)&v18,
        (__int64 *)&v26,
        (__int64)&v25);
    }
  }
}
