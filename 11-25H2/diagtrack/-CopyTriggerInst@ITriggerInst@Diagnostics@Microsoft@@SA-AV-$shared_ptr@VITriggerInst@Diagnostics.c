/*
 * XREFs of ?CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV123@@Z @ 0x1802B9414
 * Callers:
 *     ?RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAV?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@5@_K_N@Z @ 0x180012A68 (-RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV-$shared_ptr@VITriggerInst@Di.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x1800AE150 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016B8F0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180059918 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z @ 0x180061DD8 (--4JsonBuilder@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ?CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@VTriggerType@23@@Z @ 0x180065584 (-CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x1800B1BE8 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ??$DeserializeEnum@VTriggerType@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAVTriggerType@12@@Z @ 0x18012DB40 (--$DeserializeEnum@VTriggerType@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsof.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 **__fastcall Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst(__int64 **a1, __int64 *a2)
{
  __int64 v4; // rax
  int v5; // r8d
  int v6; // r9d
  __int64 *v7; // rcx
  __int64 v8; // rax
  int v10; // [rsp+20h] [rbp-29h]
  __int128 v11; // [rsp+40h] [rbp-9h] BYREF
  __int128 v12; // [rsp+50h] [rbp+7h] BYREF
  void *v13; // [rsp+60h] [rbp+17h] BYREF
  int v14; // [rsp+68h] [rbp+1Fh]
  int v15; // [rsp+6Ch] [rbp+23h]
  char v16; // [rsp+70h] [rbp+27h]
  void *lpMem[5]; // [rsp+78h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  int v19; // [rsp+B8h] [rbp+6Fh] BYREF

  v13 = 0LL;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v4 = *a2;
  *(_QWORD *)&v11 = &v13;
  DWORD2(v11) = 0;
  (*(void (__fastcall **)(__int64 *, void **, __int128 *, _QWORD))(v4 + 48))(a2, &v13, &v11, 0LL);
  LOBYTE(v19) = 0;
  *(_QWORD *)&v11 = &v13;
  DWORD2(v11) = 0;
  v12 = *(_OWORD *)&off_18039CAD0;
  if ( !Microsoft::Diagnostics::ScenarioObjectCache::DeserializeEnum<Microsoft::Diagnostics::TriggerType>(
          (__int64 *)&v13,
          &v11,
          &v12,
          0LL,
          &v19) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      2957LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
      (const char *)0x8007000DLL,
      v10);
  Microsoft::Diagnostics::ITriggerInst::CreateTriggerInst(a1, v19, v5, v6);
  JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, (const struct JsonBuilder *)(a2 + 2));
  JsonBuilder::operator=((__int64)(*a1 + 2), (__int64 *)lpMem);
  v7 = *a1;
  v8 = **a1;
  *(_QWORD *)&v11 = &v13;
  DWORD2(v11) = 0;
  v12 = v11;
  (*(void (__fastcall **)(__int64 *, void **, __int128 *))(v8 + 40))(v7, &v13, &v12);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  JsonInternal::PodVectorBase::Deallocate(v13);
  return a1;
}
