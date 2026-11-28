/*
 * XREFs of ?LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@5@@Z @ 0x1802D1B78
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AD120 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x1800B139C (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18010A1D0 (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventDataInTLD(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v5; // rax
  void **v6; // [rsp+20h] [rbp-49h] BYREF
  int v7; // [rsp+28h] [rbp-41h]
  void *lpMem[2]; // [rsp+30h] [rbp-39h] BYREF
  char v9; // [rsp+40h] [rbp-29h]
  __int128 v10; // [rsp+50h] [rbp-19h] BYREF
  __int128 Src; // [rsp+60h] [rbp-9h] BYREF
  __m128i si128; // [rsp+70h] [rbp+7h]
  _OWORD v13[2]; // [rsp+80h] [rbp+17h] BYREF

  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v9 = 0;
  *(_QWORD *)&v10 = lpMem;
  DWORD2(v10) = 0;
  v6 = lpMem;
  v7 = 0;
  Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(
    (signed __int64 *)lpMem,
    (__int64)&v6,
    *a3);
  std::wstring::wstring((__int64)&Src, (__int64)L"MetricEventAggregateDataUpdate_");
  v5 = (*(__int64 (__fastcall **)(_QWORD, _OWORD *))(*(_QWORD *)*a2 + 152LL))(*a2, v13);
  std::wstring::append(&Src, v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  v13[0] = Src;
  v13[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::TriggerAggregator::FireMetricTraceloggingDynamicEvent(
    a1,
    a2,
    (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13,
    &v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
}
