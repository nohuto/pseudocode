/*
 * XREFs of ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K_N@Z @ 0x18013194C
 * Callers:
 *     ?EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@KPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@3AEAV?$unique_ptr@UProcessKey@@U?$default_delete@UProcessKey@@@std@@@8@PEAUAggregateEventMetadata@Diagnostics@Microsoft@@PEAUViewingMetadata@Diagnostics@Microsoft@@PEAV?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@8@PEAV?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@8@@Z @ 0x18005D82C (-EventRecordToJson@UtcJsonEtwReader@@QEAAKAEAVJsonBuilder@@AEBU_EVENT_RECORD@@AEBUCEventInformat.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonInternal::PodVectorBase::Reallocate(void *lpMem, SIZE_T dwBytes, unsigned __int8 a3)
{
  DWORD v4; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID v7; // rax

  v4 = 8 * a3;
  ProcessHeap = GetProcessHeap();
  if ( lpMem )
    v7 = HeapReAlloc(ProcessHeap, v4, lpMem, dwBytes);
  else
    v7 = HeapAlloc(ProcessHeap, v4, dwBytes);
  if ( !v7 )
  {
    std::_Xbad_alloc();
    __debugbreak();
  }
}
