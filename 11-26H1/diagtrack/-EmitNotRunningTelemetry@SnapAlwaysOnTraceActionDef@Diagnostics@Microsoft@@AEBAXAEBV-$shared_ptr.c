/*
 * XREFs of ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x1801EA60C
 * Callers:
 *     ?PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800DB2C0 (-PreExecutionChecks@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@A.c)
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1801C3190 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180043E44 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005231C (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800D3840 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::EmitNotRunningTelemetry(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        Microsoft::Diagnostics::TraceSlotSafeWrapper *a4)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  char *Src; // rdx
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 *OwnerScenarioId; // rdx
  __int64 v13; // rbx
  char *v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  size_t Sizec; // [rsp+30h] [rbp-D0h]
  size_t Size; // [rsp+30h] [rbp-D0h]
  size_t Sizea; // [rsp+30h] [rbp-D0h]
  size_t Sizeb; // [rsp+30h] [rbp-D0h]
  char v23[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v25[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v26; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27[2]; // [rsp+80h] [rbp-80h] BYREF
  struct _GUID v28; // [rsp+90h] [rbp-70h] BYREF
  int v29[4]; // [rsp+A0h] [rbp-60h] BYREF
  signed __int64 v30[85]; // [rsp+B0h] [rbp-50h] BYREF
  char v31; // [rsp+359h] [rbp+259h]
  _BYTE v32[120]; // [rsp+440h] [rbp+340h] BYREF
  _BYTE v33[80]; // [rsp+4B8h] [rbp+3B8h] BYREF
  int v34[4]; // [rsp+508h] [rbp+408h] BYREF
  int v35; // [rsp+520h] [rbp+420h]
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  v27[0] = (__int64)L"AoTNotRunning_0";
  v27[1] = std::_WChar_traits<wchar_t>::length((__int64)L"AoTNotRunning_0");
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v29,
    v27,
    0x1000000LL,
    0x800000000000LL,
    0,
    0,
    0,
    1);
  v31 |= 0x10u;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 72LL))(*a2);
  v8 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId", v7);
  v27[0] = (__int64)L"ScenarioId";
  v27[1] = v8;
  *(_OWORD *)v24 = *(_OWORD *)v34;
  LODWORD(Sizec) = 16;
  JsonBuilder::AddValue(v30, v25, 0, (__int64)v24, (char **)v27, 0xFBu, Sizec, Src);
  v27[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
  if ( v27[0] && v35 )
  {
    v24[0] = (__int64)L"ScenarioId";
    v24[1] = v8;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v29,
      v25,
      (__int64)v34,
      (__m128i *)v24,
      (char *)v27);
  }
  v10 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioInstanceId");
  v24[0] = (__int64)L"ScenarioInstanceId";
  v24[1] = v10;
  *(_OWORD *)v27 = *(_OWORD *)v34;
  LODWORD(Size) = 16;
  JsonBuilder::AddValue(v30, v25, 0, (__int64)v27, (char **)v24, 0xFBu, Size, (char *)(a3 + 12));
  v27[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
  if ( v27[0] && v35 )
  {
    v24[0] = (__int64)L"ScenarioInstanceId";
    v24[1] = v10;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v29,
      v25,
      (__int64)v34,
      (__m128i *)v24,
      (char *)v27);
  }
  v23[0] = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(a4);
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"IsThrottled");
  v24[0] = (__int64)L"IsThrottled";
  v24[1] = v11;
  *(_OWORD *)v27 = *(_OWORD *)v34;
  LODWORD(Sizea) = 1;
  JsonBuilder::AddValue(v30, v25, 0, (__int64)v27, (char **)v24, 0xF9u, Sizea, v23);
  v27[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(7u, 0, 0);
  if ( v27[0] && v35 )
  {
    v24[0] = (__int64)L"IsThrottled";
    v24[1] = v11;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v29,
      v25,
      (__int64)v34,
      (__m128i *)v24,
      (char *)v27);
  }
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(a4) )
  {
    *(GUID *)v27 = GUID_NULL;
    OwnerScenarioId = v27;
  }
  else
  {
    OwnerScenarioId = (__int64 *)Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(a4, &v28);
  }
  v13 = std::_WChar_traits<wchar_t>::length((__int64)L"AoTOwnedBy", OwnerScenarioId);
  v24[0] = (__int64)L"AoTOwnedBy";
  v24[1] = v13;
  *(_OWORD *)v25 = *(_OWORD *)v34;
  LODWORD(Sizeb) = 16;
  JsonBuilder::AddValue(v30, &v26, 0, (__int64)v25, (char **)v24, 0xFBu, Sizeb, v14);
  v27[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
  if ( v27[0] && v35 )
  {
    v24[0] = (__int64)L"AoTOwnedBy";
    v24[1] = v13;
    Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
      (__int64)v29,
      &v26,
      (__int64)v34,
      (__m128i *)v24,
      (char *)v27);
  }
  v15 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v29,
          0);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x186,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)(unsigned int)v15);
  std::wstring::_Tidy_deallocate((__int64)v33);
  Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v32);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v29, v16, v17, v18);
}
