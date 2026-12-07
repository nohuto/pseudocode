/*
 * XREFs of ?EnforcedAppCloseFailedCorrelated@AppUsageTelemetry@@SAXPEBGIAEBU_GUID@@I@Z
 * Callers:
 *     ?OnTerminateTimer@Win32AppStateManager@@AEAAXXZ
 *     ?TerminateAppCorrelated@UwpAppStateManager@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@AEBU_GUID@@@Z
 *     ?TerminateAppCorrelated@Win32AppStateManager@@UEAAXPEBGW4TerminationType@AppLimits@FamilySafety@Internal@Windows@@AEBU_GUID@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByRef@$0BA@@@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByRef@$0BA@@@4AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Provider@AppUsageTelemetry@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall AppUsageTelemetry::EnforcedAppCloseFailedCorrelated(
        const unsigned __int16 *a1,
        int a2,
        const struct _GUID *a3,
        int a4)
{
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+50h] [rbp-28h] BYREF
  int v14; // [rsp+54h] [rbp-24h] BYREF
  __int64 v15; // [rsp+58h] [rbp-20h] BYREF
  const struct _GUID *v16; // [rsp+60h] [rbp-18h] BYREF
  const WCHAR *v17; // [rsp+68h] [rbp-10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63936355>::GetImpl'::`2'::impl);
  v9 = AppUsageTelemetry::Provider(v8);
  if ( *(_DWORD *)v9 > 5u )
  {
    if ( tlgKeywordOn((__int64)v9, 0x800000000000LL) )
    {
      v15 = 0x2000000LL;
      v13 = a4;
      v16 = a3;
      v14 = a2;
      v17 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v10,
        byte_180881045,
        v11,
        v12,
        &v17,
        (__int64)&v14,
        (__int64 *)&v16,
        (__int64)&v13,
        (__int64)&v15);
    }
  }
}
