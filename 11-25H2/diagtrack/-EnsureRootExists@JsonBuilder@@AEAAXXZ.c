/*
 * XREFs of ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180049F30 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004B7B0 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator.c)
 *     _Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings_::_3_::_lambda_1_::operator()_std::map_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________ @ 0x18004D42C (_Microsoft--Diagnostics--ScenarioManager--SerializeTriggerSettings_--_3_--_lambda_1_--operator().c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004E48C (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18004E78C (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18004F990 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x1800524A4 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ??$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEB_K@Z @ 0x180053184 (--$CreateMetadataHelper@_K@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaContext@0@AEBV-.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005377C (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180053AD0 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ??$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x180054504 (--$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$ba.c)
 *     ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180054EC4 (-SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180055358 (--$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_.c)
 *     ??$AddValueIfNotPresent@F@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBF@Z @ 0x18005562C (--$AddValueIfNotPresent@F@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_.c)
 *     ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800558C8 (-AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x180055AD0 (-JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z @ 0x180055D50 (-OnEndEvent@UtcJsonEtwReader@@MEAAXAEBU_EVENT_RECORD@@@Z.c)
 *     ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@@Z @ 0x18005638C (-AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIt.c)
 *     ?AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800567B0 (-AddEventFlags@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_string_view.c)
 *     ?AddContainer@JsonEventReaderBase@@IEAA?AVJsonConstIterator@@AEBV2@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@@Z @ 0x180056AC4 (-AddContainer@JsonEventReaderBase@@IEAA-AVJsonConstIterator@@AEBV2@AEBV-$basic_string_view@_WU-$.c)
 *     ?JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBV?$basic_string_view@DU?$char_traits@D@utl@@@4@II@Z @ 0x180056DA4 (-JsonPushBackMbcs@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x1800BD0F8 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x1800BD9B4 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EAEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800F4EB4 (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_2_::_lambda_1_::operator() @ 0x1800FDB8C (_Microsoft--Diagnostics--IAsimovEvent--AddBufferSyncedPartAFields_--_2_--_lambda_1_--operator().c)
 *     ?AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18010475C (-AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x18010602C (-AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::EnsureRootExists(int **this)
{
  int *v2; // rdi
  int *v3; // rcx
  int v4; // eax
  DWORD v5; // esi
  HANDLE ProcessHeap; // rax
  DWORD v7; // edx
  void *v8; // rcx
  int *i; // rax

  if ( !*((_DWORD *)this + 2) )
  {
    v2 = *this;
    if ( *((_DWORD *)this + 3) < 5u )
    {
      v5 = *((_BYTE *)this + 16) != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      v7 = v5;
      v8 = ProcessHeap;
      if ( v2 )
        goto LABEL_8;
      for ( i = (int *)HeapAlloc(ProcessHeap, v5, 0x3CuLL); ; i = (int *)HeapReAlloc(v8, v7, v2, 0x3CuLL) )
      {
        v2 = i;
        if ( i )
          break;
        std::_Xbad_alloc();
        __debugbreak();
LABEL_8:
        ;
      }
      *this = i;
      *((_DWORD *)this + 3) = 15;
    }
    *((_DWORD *)this + 2) = 5;
    v2[1] &= 0xFF000000;
    *v2 = 0;
    *((_BYTE *)v2 + 7) = -1;
    v2[2] = 3;
    v3 = *this;
    v4 = **this;
    v3[4] &= 0xFF000000;
    *((_BYTE *)v3 + 19) = -3;
    v3[3] = v4;
    *v3 = 3;
  }
}
