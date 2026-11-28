/*
 * XREFs of ?LogInFlightAggregateEventDataInTLD@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@5@@Z @ 0x1802F3028
 * Callers:
 *     ?AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x180060118 (-AddTrigger@TriggerAggregator@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x18012DB68 (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 *     ?SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@AEBUAggregateEventMetadata@23@@Z @ 0x18015621C (-SerializeAggregateEventMetadataToBinary@ITriggerInst@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TriggerAggregator::LogInFlightAggregateEventDataInTLD(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  __int128 v7; // [rsp+20h] [rbp-59h] BYREF
  void *lpMem[2]; // [rsp+30h] [rbp-49h] BYREF
  char v9; // [rsp+40h] [rbp-39h]
  _BYTE v10[40]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v11[4]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD Src[4]; // [rsp+90h] [rbp+17h] BYREF

  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v9 = 0;
  *(_QWORD *)&v7 = lpMem;
  DWORD2(v7) = 0;
  v11[0] = lpMem;
  v11[1] = __PAIR64__(HIDWORD(v7), 0);
  Microsoft::Diagnostics::ITriggerInst::SerializeAggregateEventMetadataToBinary(
    (signed __int64 *)lpMem,
    (__int64)v11,
    *a3);
  std::wstring::wstring((__int64)Src, (__int64)L"MetricEventAggregateDataUpdate_");
  v5 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a2 + 152LL))(*a2, v11);
  std::wstring::append(Src, v5);
  std::wstring::_Tidy_deallocate((__int64)v11);
  v6 = (_QWORD *)std::wstring::wstring((__int64)v10, (__int64)Src);
  Microsoft::Diagnostics::TriggerAggregator::FireMetricTraceloggingDynamicEvent(a1, a2, v6, &v7);
  std::wstring::_Tidy_deallocate((__int64)Src);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
}
