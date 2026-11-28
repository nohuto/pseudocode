/*
 * XREFs of ?ShouldPersistMetricsEvent@TriggerAggregator@Diagnostics@Microsoft@@AEAA_NAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180082F3C
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18019A810 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByRef@$0BA@@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByRef@$0BA@@@4@Z @ 0x18000C83C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByRef@$0BA@@@U2@@-$_tlgWr.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180025D30 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180025D30.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180027A30 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180083270 (-GetTriggerSettings@LifetimeManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800832D8 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180132D70 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D45BC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ @ 0x1801D59F0 (-GetExporterManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVExporterManager@23@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z @ 0x1801EB5F8 (-ExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAAJAEBVITriggerInst@23@@Z.c)
 *     ?ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x1802EAB24 (-ShouldExportEvent@ExporterManager@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall Microsoft::Diagnostics::TriggerAggregator::ShouldPersistMetricsEvent(
        __int64 a1,
        const struct Microsoft::Diagnostics::ITriggerInst **a2,
        __int64 a3,
        __int64 a4)
{
  const struct Microsoft::Diagnostics::ITriggerInst *v5; // rcx
  double v6; // xmm7_8
  __m128i v7; // xmm6
  __int64 v8; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v9; // rdx
  char v10; // r14
  char v11; // si
  char IsEnabled; // al
  Microsoft::Diagnostics::IAsimovEvent *v13; // rcx
  bool IsWindowsDiagnosticData; // al
  const struct Microsoft::Diagnostics::ITriggerInst *v15; // rax
  __int64 v17; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v18; // rcx
  __int64 v19; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v20; // r8
  __int64 v21; // rbx
  _QWORD *FullyQualifiedName; // rax
  __int64 v23; // r8
  __int64 v24; // r9
  Microsoft::Diagnostics::ExporterManager *ExporterManager; // rax
  Microsoft::Diagnostics::ExporterManager *v26; // rax
  unsigned int v27; // eax
  __int64 v28; // [rsp+58h] [rbp-59h] BYREF
  __int128 v29; // [rsp+68h] [rbp-49h] BYREF
  _OWORD v30[2]; // [rsp+78h] [rbp-39h] BYREF
  __int128 v31; // [rsp+98h] [rbp-19h] BYREF
  __m128i v32; // [rsp+A8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]
  __int64 v34; // [rsp+118h] [rbp+67h] BYREF
  double v35; // [rsp+120h] [rbp+6Fh] BYREF
  __int64 v36; // [rsp+128h] [rbp+77h] BYREF
  __int64 v37; // [rsp+130h] [rbp+7Fh] BYREF

  v34 = a1;
  LOBYTE(a4) = 2;
  Microsoft::Diagnostics::LifetimeManager::GetTriggerSettings(&gs_lifetimeManager, &v31, *a2, a4);
  v5 = *a2;
  v6 = *(double *)&v31;
  v7 = v32;
  v8 = *(_QWORD *)*a2;
  v30[0] = v31;
  v30[1] = v32;
  (*(void (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *, _OWORD *))(v8 + 200))(v5, v30);
  v9 = *a2;
  v10 = *((_BYTE *)*a2 + 696);
  if ( (v10 & 0x40) == 0 || (v11 = 1, (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v7, 8))) )
    v11 = 0;
  if ( (unsigned int)dword_1804793B8 > 5 && (qword_1804793C8 & 1) != 0 && (qword_1804793D0 & 1) == qword_1804793D0 )
  {
    v35 = v6;
    v17 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v9 + 128LL))(v9);
    v18 = *a2;
    v36 = v17;
    v19 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)v18 + 96LL))(v18);
    v20 = *a2;
    v37 = v19;
    v28 = **((_QWORD **)v20 + 104);
    v21 = *(_QWORD *)(Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(v20, v30) + 8);
    FullyQualifiedName = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(*a2, &v31);
    WORD4(v29) = 2 * v21;
    *(_QWORD *)&v29 = *FullyQualifiedName;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      v29,
      (__int64)&unk_18041FDE1,
      v23,
      v24,
      (__int64 *)&v29,
      (__int64)&v28,
      (__int64)&v37,
      &v36,
      (__int64)&v35);
  }
  if ( v11
    && ((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)*a2 + 96LL))(*a2) & 0x800000000000LL) == 0 )
  {
    return 0;
  }
  Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v34, 0LL);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl);
  v13 = *a2;
  if ( IsEnabled )
    IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(v13);
  else
    IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(v13);
  if ( IsWindowsDiagnosticData && (v34 & 8) == 0 && ((v34 & 0x400) == 0 || v10 >= 0) && ((v34 & 4) == 0 || !v11) )
  {
    *((_QWORD *)*a2 + 37) = 0LL;
    *((_BYTE *)*a2 + 699) |= 0x10u;
    return 0;
  }
  if ( Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
         v6)
    || (v29 = *(_OWORD *)&off_180391638, Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v29)) )
  {
    v15 = *a2;
    *((_BYTE *)v15 + 696) &= ~0x40u;
    *((_BYTE *)v15 + 696) |= v11 << 6;
    *((_BYTE *)v15 + 697) |= 0x10u;
    *((_BYTE *)*a2 + 696) = v10 ^ (*((_BYTE *)*a2 + 696) ^ v10) & 0x7F;
  }
  else
  {
    *((_BYTE *)*a2 + 697) &= ~0x10u;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488450, 0LL, 0LL) )
  {
    ExporterManager = Microsoft::Diagnostics::LifetimeManager::GetExporterManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( Microsoft::Diagnostics::ExporterManager::ShouldExportEvent(ExporterManager, *a2) )
    {
      *((_BYTE *)*a2 + 699) |= 0x40u;
      v26 = Microsoft::Diagnostics::LifetimeManager::GetExporterManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v27 = Microsoft::Diagnostics::ExporterManager::ExportEvent(v26, *a2);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0xC3B,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
        (const char *)v27);
    }
  }
  return (*((_BYTE *)*a2 + 697) & 0x10) != 0;
}
