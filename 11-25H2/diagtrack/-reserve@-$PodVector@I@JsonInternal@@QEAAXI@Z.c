/*
 * XREFs of ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180050DB4
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180049F30 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004B7B0 (-JsonBuilderPushBack@General@Utils@Diagnostics@Microsoft@@SA@AEAVJsonBuilder@@VJsonConstIterator.c)
 *     ??$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA?AVJsonConstIterator@@AEAUSchemaContext@0@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBW4JsonType@@@Z @ 0x18004E78C (--$CreateMetadataHelper@W4JsonType@@@UtcJsonEtwReader@@AEAA-AVJsonConstIterator@@AEAUSchemaConte.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18004F990 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180050B7C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x1800BD0F8 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EAEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800F4EB4 (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields_::_2_::_lambda_1_::operator() @ 0x1800FDB8C (_Microsoft--Diagnostics--IAsimovEvent--AddBufferSyncedPartAFields_--_2_--_lambda_1_--operator().c)
 *     ?AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x18010602C (-AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonInternal::PodVector<unsigned int>::reserve(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // ecx
  void *v5; // r14
  DWORD v6; // ebp
  HANDLE ProcessHeap; // rax
  DWORD v8; // edx
  void *v9; // rcx
  LPVOID i; // rax

  if ( *(_DWORD *)(a1 + 12) < a2 )
  {
    v3 = 15;
    if ( a2 > 0xF )
    {
      _BitScanReverse(&v4, a2);
      v3 = (2 << v4) - 1;
      if ( !(2 << v4) )
      {
        if ( a2 == -1 )
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v3 = -2;
      }
    }
    v5 = *(void **)a1;
    v6 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    v8 = v6;
    v9 = ProcessHeap;
    if ( v5 )
      goto LABEL_12;
    for ( i = HeapAlloc(ProcessHeap, v6, 4LL * v3); !i; i = HeapReAlloc(v9, v8, v5, 4LL * v3) )
    {
      std::_Xbad_alloc();
      __debugbreak();
LABEL_12:
      ;
    }
    *(_QWORD *)a1 = i;
    *(_DWORD *)(a1 + 12) = v3;
  }
}
