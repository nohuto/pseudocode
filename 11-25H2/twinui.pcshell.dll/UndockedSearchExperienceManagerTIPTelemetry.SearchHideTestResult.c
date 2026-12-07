/*
 * XREFs of ?SearchHideTestResult@UndockedSearchExperienceManagerTIPTelemetry@@SAXEGIPEBG_N@Z
 * Callers:
 *     ?on_result@_tip_SearchHideTest@@QEAAXAEBUTipReportingInfo@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Provider@SearchAppLauncherLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall UndockedSearchExperienceManagerTIPTelemetry::SearchHideTestResult(
        char a1,
        __int16 a2,
        int a3,
        const unsigned __int16 *a4,
        bool a5)
{
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  bool v14; // [rsp+50h] [rbp-20h] BYREF
  char v15; // [rsp+51h] [rbp-1Fh] BYREF
  __int16 v16; // [rsp+52h] [rbp-1Eh] BYREF
  int v17; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  const WCHAR *v19; // [rsp+60h] [rbp-10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl);
  v10 = SearchAppLauncherLogging::Provider(v9);
  if ( *(_DWORD *)v10 > 5u )
  {
    if ( tlgKeywordOn((__int64)v10, 0x800000000000LL) )
    {
      v14 = a5;
      v18 = 0x1000000LL;
      v19 = a4;
      v17 = a3;
      v16 = a2;
      v15 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
        v13,
        byte_180875F36,
        v11,
        v12,
        (__int64)&v15,
        (__int64)&v16,
        (__int64)&v17,
        &v19,
        (__int64)&v14,
        (__int64)&v18);
    }
  }
}
