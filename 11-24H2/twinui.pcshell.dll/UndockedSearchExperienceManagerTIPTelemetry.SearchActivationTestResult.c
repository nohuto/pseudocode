/*
 * XREFs of ?SearchActivationTestResult@UndockedSearchExperienceManagerTIPTelemetry@@SAXEGIPEBGEH_N1111AEBU_GUID@@@Z
 * Callers:
 *     ?on_result@_tip_SearchFullActivationTest@@QEAAXAEBUTipReportingInfo@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U3@U1@U1@U1@U1@U1@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@3533333AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z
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
        bool a9,
        bool a10,
        bool a11,
        const struct _GUID *a12)
{
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rax
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r10
  bool v21; // [rsp+98h] [rbp-19h] BYREF
  bool v22; // [rsp+99h] [rbp-18h] BYREF
  bool v23; // [rsp+9Ah] [rbp-17h] BYREF
  bool v24; // [rsp+9Bh] [rbp-16h] BYREF
  bool v25; // [rsp+9Ch] [rbp-15h] BYREF
  char v26; // [rsp+9Dh] [rbp-14h] BYREF
  _BYTE v27[2]; // [rsp+9Eh] [rbp-13h] BYREF
  _WORD v28[2]; // [rsp+A0h] [rbp-11h] BYREF
  int v29; // [rsp+A4h] [rbp-Dh] BYREF
  int v30; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-1h] BYREF
  const struct _GUID *v32; // [rsp+B8h] [rbp+7h] BYREF
  const WCHAR *v33; // [rsp+C0h] [rbp+Fh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl);
  v17 = SearchAppLauncherLogging::Provider(v16);
  if ( *(_DWORD *)v17 > 5u )
  {
    if ( tlgKeywordOn((__int64)v17, 0x800000000000LL) )
    {
      v21 = a11;
      v22 = a10;
      v23 = a9;
      v24 = a8;
      v25 = a7;
      v29 = a6;
      v26 = a5;
      v32 = a12;
      v31 = 0x1000000LL;
      v33 = a4;
      v30 = a3;
      v28[0] = a2;
      v27[0] = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
        v20,
        byte_1808624AA,
        v18,
        v19,
        (__int64)v27,
        (__int64)v28,
        (__int64)&v30,
        &v33,
        (__int64)&v26,
        (__int64)&v29,
        (__int64)&v25,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v21,
        (__int64 *)&v32,
        (__int64)&v31);
    }
  }
}
