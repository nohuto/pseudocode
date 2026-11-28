/*
 * XREFs of ?ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18016DC14
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18016CA08 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByRef@$0BA@@@4@Z @ 0x18000BF78 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByRef@$0BA@@@U2@@-$_tlgWr.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180043650 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180044C84 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800DB3E0 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC32C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x1801D4BF4 (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D4E00 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801DCE74 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z @ 0x1802C0634 (-ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z.c)
 *     ?ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1802C0DA0 (-ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::TriggerAggregator::ShouldPersistMetricsEvent(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // xmm7_8
  __m128i v8; // xmm6
  char v9; // r14
  char v10; // si
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // r9
  __int16 v17; // bx
  char IsEnabled; // al
  Microsoft::Diagnostics::IAsimovEvent *v19; // rcx
  bool IsWindowsDiagnosticData; // al
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // rcx
  Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  Microsoft::Diagnostics::ExporterManager *v25; // rax
  unsigned int v26; // eax
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v29; // [rsp+68h] [rbp-A0h]
  _QWORD v30[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v31; // [rsp+88h] [rbp-80h] BYREF
  __m128i v32; // [rsp+98h] [rbp-70h]
  _OWORD v33[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v35[7]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]
  __int64 v37; // [rsp+150h] [rbp+48h] BYREF
  __int64 v38; // [rsp+158h] [rbp+50h] BYREF
  __int64 v39; // [rsp+160h] [rbp+58h] BYREF

  LOBYTE(a4) = 2;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings((__int64)&gs_lifetimeManager, (__int64)&v31, *a2, a4);
  v5 = *a2;
  v6 = *(_QWORD *)*a2;
  v7 = v31;
  v33[0] = v31;
  v8 = v32;
  v33[1] = v32;
  (*(void (__fastcall **)(__int64, _OWORD *))(v6 + 200))(v5, v33);
  v9 = *(_BYTE *)(*a2 + 696);
  if ( (v9 & 0x40) == 0 || (v10 = 1, (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v8, 8))) )
    v10 = 0;
  if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 1LL) )
  {
    v37 = v7;
    v38 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 128LL))(v11);
    v39 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 96LL))(*a2);
    v12 = *a2;
    v27 = **(_QWORD **)(*a2 + 832);
    v13 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v12, &v34)[1];
    v28 = *Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, v35);
    v29 = 2 * v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      v28,
      (__int64)&unk_18040D13B,
      v14,
      v15,
      &v28,
      (__int64)&v27,
      (__int64)&v39,
      &v38,
      (__int64)&v37);
  }
  if ( v10 && ((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a2 + 96LL))(*a2) & 0x800000000000LL) == 0 )
    return 0;
  v17 = qword_180475168;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl);
  v19 = (Microsoft::Diagnostics::IAsimovEvent *)*a2;
  if ( IsEnabled )
    IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v19);
  else
    IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v19);
  if ( IsWindowsDiagnosticData && (v17 & 8) == 0 && ((v17 & 0x400) == 0 || v9 >= 0) && ((v17 & 4) == 0 || !v10) )
  {
    *(_QWORD *)(*a2 + 296) = 0LL;
    *(_BYTE *)(*a2 + 699) |= 0x10u;
    return 0;
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
         *(double *)&v31,
         v21,
         v22)
    || (*(_OWORD *)&v30[1] = *(_OWORD *)&off_18039EFA0,
        Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)&v30[1])) )
  {
    v23 = *a2;
    *(_BYTE *)(v23 + 697) |= 0x10u;
    *(_BYTE *)(v23 + 696) = (v10 << 6) | *(_BYTE *)(v23 + 696) & 0xBF;
    *(_BYTE *)(*a2 + 696) = v9 ^ (*(_BYTE *)(*a2 + 696) ^ v9) & 0x7F;
  }
  else
  {
    *(_BYTE *)(*a2 + 697) &= ~0x10u;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180475140, 0LL, 0LL) )
  {
    ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( Microsoft::Diagnostics::ExporterManager::ShouldExportEvent(
           ExporterManager,
           (const struct Microsoft::Diagnostics::ITriggerInst *)*a2) )
    {
      *(_BYTE *)(*a2 + 699) |= 0x40u;
      v25 = Microsoft::Diagnostics::LifetimeManager::GetExporterManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v26 = Microsoft::Diagnostics::ExporterManager::ExportEvent(
              v25,
              (const struct Microsoft::Diagnostics::ITriggerInst *)*a2);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0xC3E,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)v26);
    }
  }
  return (*(_BYTE *)(*a2 + 697) & 0x10) != 0;
}
