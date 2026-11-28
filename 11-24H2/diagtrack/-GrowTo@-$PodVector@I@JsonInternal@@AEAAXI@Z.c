/*
 * XREFs of ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18004F990 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180053AD0 (-AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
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
 *     ?AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@K@Z @ 0x1800BD9D4 (-AddEpochAndSeq@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@VJsonCons.c)
 *     ?AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18010477C (-AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall JsonInternal::PodVector<unsigned int>::GrowTo(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // ecx
  void *v5; // r14
  DWORD v6; // ebp
  HANDLE ProcessHeap; // rax
  DWORD v8; // edx
  void *v9; // rcx
  LPVOID result; // rax

  v2 = 15;
  if ( a2 > 0xF )
  {
    _BitScanReverse(&v4, a2);
    v2 = (2 << v4) - 1;
    if ( !(2 << v4) )
    {
      if ( a2 == -1 )
        std::_Xlength_error("JsonVector - exceeded maximum capacity");
      v2 = -2;
    }
  }
  v5 = *(void **)a1;
  v6 = *(_BYTE *)(a1 + 16) != 0 ? 8 : 0;
  ProcessHeap = GetProcessHeap();
  v8 = v6;
  v9 = ProcessHeap;
  if ( v5 )
    goto LABEL_9;
  for ( result = HeapAlloc(ProcessHeap, v6, 4LL * v2); !result; result = HeapReAlloc(v9, v8, v5, 4LL * v2) )
  {
    std::_Xbad_alloc();
    __debugbreak();
LABEL_9:
    ;
  }
  *(_DWORD *)(a1 + 12) = v2;
  *(_QWORD *)a1 = result;
  return result;
}
