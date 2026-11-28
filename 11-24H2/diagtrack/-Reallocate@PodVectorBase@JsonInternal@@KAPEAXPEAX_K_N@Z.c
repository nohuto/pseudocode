/*
 * XREFs of ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x1800DB144
 * Callers:
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@PEAV?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@8@PEAV?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@8@@Z @ 0x18004F014 (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall JsonInternal::PodVectorBase::Reallocate(void *lpMem, SIZE_T dwBytes, unsigned __int8 a3)
{
  DWORD v4; // ebx
  HANDLE ProcessHeap; // rax
  DWORD v7; // edx
  void *v8; // rcx
  LPVOID result; // rax

  v4 = 8 * a3;
  ProcessHeap = GetProcessHeap();
  v7 = v4;
  v8 = ProcessHeap;
  if ( lpMem )
    goto LABEL_5;
  for ( result = HeapAlloc(ProcessHeap, v4, dwBytes); !result; result = HeapReAlloc(v8, v7, lpMem, dwBytes) )
  {
    std::_Xbad_alloc();
    __debugbreak();
LABEL_5:
    ;
  }
  return result;
}
