/*
 * XREFs of ?CopyTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV123@@Z @ 0x1800803A0
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x1800351D8 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N1@Z @ 0x18005E8F4 (-LogInFlightAggregateEventPartC@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr@V.c)
 *     ?RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAV?$vector@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@5@_K_N@Z @ 0x18007E47C (-RenderAggregateEvent@TriggerAggregator@Diagnostics@Microsoft@@CAXV-$shared_ptr@VITriggerInst@Di.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180061974 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18007FF20 (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 *     ??$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAE@Z @ 0x180080A84 (--$DeserializeSimpleConvertTo@E@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@VTriggerType@23@@Z @ 0x1800812E8 (-CreateTriggerInst@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?_from_integral@TriggerType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x18009E568 (-_from_integral@TriggerType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::Diagnostics::ITriggerInst::CopyTriggerInst(__int64 *a1, __int64 a2)
{
  char v4; // bl
  int v5; // r9d
  __int64 v6; // rdx
  char v7; // al
  __int64 v8; // r10
  __int64 v9; // rax
  int v10; // edx
  int v11; // r8d
  char v12; // r9
  void *v13; // rcx
  __int64 v14; // rcx
  int v16; // [rsp+28h] [rbp-29h]
  __int128 v17; // [rsp+48h] [rbp-9h] BYREF
  __int128 v18; // [rsp+58h] [rbp+7h] BYREF
  void *lpMem[2]; // [rsp+68h] [rbp+17h] BYREF
  char v20; // [rsp+78h] [rbp+27h]
  __int64 v21; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v22; // [rsp+88h] [rbp+37h]
  char v23; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  int v25; // [rsp+C0h] [rbp+6Fh] BYREF

  lpMem[0] = 0LL;
  lpMem[1] = 0LL;
  v20 = 0;
  *(_QWORD *)&v17 = lpMem;
  DWORD2(v17) = 0;
  HIDWORD(v17) = HIDWORD(v18);
  (*(void (__fastcall **)(__int64, void **, __int128 *, _QWORD))(*(_QWORD *)a2 + 48LL))(a2, lpMem, &v17, 0LL);
  v4 = 0;
  *(_QWORD *)&v17 = lpMem;
  DWORD2(v17) = 0;
  HIDWORD(v17) = HIDWORD(v18);
  LOBYTE(v25) = 0;
  v18 = *(_OWORD *)&off_1803910B0;
  LOBYTE(v5) = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned char>(
                          (unsigned int)lpMem,
                          (unsigned int)&v17,
                          (unsigned int)&v18,
                          v5,
                          (__int64)&v25) )
  {
    LOBYTE(v6) = v25;
    v4 = *(_BYTE *)Microsoft::Diagnostics::TriggerType::_from_integral(&v25, v6);
    v7 = 0;
  }
  else
  {
    v7 = 1;
  }
  if ( v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB66,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerinst.cpp",
      (const char *)0x8007000DLL,
      v16);
  LOBYTE(v6) = v4;
  Microsoft::Diagnostics::ITriggerInst::CreateTriggerInst(a1, v6);
  JsonBuilder::JsonBuilder((JsonBuilder *)&v21, (const struct JsonBuilder *)(a2 + 16));
  v8 = *a1;
  v9 = v21;
  v10 = v22;
  v11 = HIDWORD(v22);
  v12 = v23;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0;
  v13 = *(void **)(v8 + 16);
  *(_QWORD *)(v8 + 16) = v9;
  *(_DWORD *)(v8 + 24) = v10;
  *(_DWORD *)(v8 + 28) = v11;
  *(_BYTE *)(v8 + 32) = v12;
  JsonInternal::PodVectorBase::Deallocate(v13);
  v14 = *a1;
  *(_QWORD *)&v17 = lpMem;
  DWORD2(v17) = 0;
  HIDWORD(v17) = HIDWORD(v18);
  v18 = v17;
  (*(void (__fastcall **)(__int64, void **, __int128 *))(*(_QWORD *)v14 + 40LL))(v14, lpMem, &v18);
  JsonInternal::PodVectorBase::Deallocate(0LL);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  return a1;
}
