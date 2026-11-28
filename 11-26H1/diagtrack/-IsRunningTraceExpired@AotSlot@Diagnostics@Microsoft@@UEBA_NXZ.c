/*
 * XREFs of ?IsRunningTraceExpired@AotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180156B70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180042314 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180044298 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800443B4 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18005E198 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180064C54 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B14DC (--1SyntheticTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ @ 0x18015723C (-GetTraceUtcRuntimeFiletime@TraceSlot@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::AotSlot::IsRunningTraceExpired(Microsoft::Diagnostics::AotSlot *this)
{
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  unsigned __int64 TraceUtcRuntimeFiletime; // rbx
  size_t Size; // [rsp+30h] [rbp-D0h]
  __int64 v10; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+48h] [rbp-B8h]
  int v12[4]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v13; // [rsp+60h] [rbp-A0h] BYREF
  int v14[4]; // [rsp+70h] [rbp-90h] BYREF
  signed __int64 v15[114]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v16[120]; // [rsp+410h] [rbp+310h] BYREF
  _BYTE v17[80]; // [rsp+488h] [rbp+388h] BYREF
  int v18[4]; // [rsp+4D8h] [rbp+3D8h] BYREF
  int v19; // [rsp+4F0h] [rbp+3F0h]
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+438h]

  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 904) )
  {
    v10 = (__int64)L"AotSlot_ExpireSoonTriggered_0";
    v11 = std::_WChar_traits<wchar_t>::length((__int64)L"AotSlot_ExpireSoonTriggered_0");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v14,
      (__int64)&v10,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v2 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
    v10 = (__int64)L"ScenarioId";
    v11 = v2;
    *(_OWORD *)v12 = *(_OWORD *)v18;
    LODWORD(Size) = 16;
    JsonBuilder::AddValue(v15, &v13, 0, (__int64)v12, (char **)&v10, 0xFBu, Size, (char *)this + 8);
    v10 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
    if ( v10 && v19 )
    {
      *(_QWORD *)v12 = L"ScenarioId";
      *(_QWORD *)&v12[2] = v2;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v14,
        &v13,
        (__int64)v18,
        (__m128i *)v12,
        (char *)&v10);
    }
    v10 = *((_QWORD *)this + 3);
    *(_QWORD *)v12 = L"Hash";
    *(_QWORD *)&v12[2] = std::_WChar_traits<wchar_t>::length((__int64)L"Hash");
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (__int64)v14,
      (__m128i *)v18,
      (__m128i *)v12,
      (__int64)&v10);
    v3 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v14,
           0);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
        (const char *)(unsigned int)v3);
    std::wstring::_Tidy_deallocate((__int64)v17);
    Microsoft::Diagnostics::SyntheticTriggerDef::~SyntheticTriggerDef((Microsoft::Diagnostics::SyntheticTriggerDef *)v16);
    Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v14, v4, v5, v6);
    return 1;
  }
  else
  {
    TraceUtcRuntimeFiletime = Microsoft::Diagnostics::TraceSlot::GetTraceUtcRuntimeFiletime(this);
    return TraceUtcRuntimeFiletime > 10000000
                                   * (unsigned __int64)(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1528);
  }
}
