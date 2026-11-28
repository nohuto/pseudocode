/*
 * XREFs of ??1AutoCommitTransaction@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003E8F4
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x180031F54 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 *     ?DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@@Z @ 0x18005F8B4 (-DoAddEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$vector@U-$pair@KK@std@@.c)
 *     ?DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801F9C94 (-DeleteEventTags@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180320E00 (-DeleteTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$map@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@U?$less@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V12@@2@@std@@@2@@std@@@Z @ 0x180320EEC (-DoAddTagDescriptions@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$map@U-$pair@V-$ba.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoPersistEvent_::_1_::dtor$0 @ 0x1803669E6 (_Microsoft--Diagnostics--EventTranscriptManager--DoPersistEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoAddTagDescriptions_::_1_::dtor$0 @ 0x180368956 (_Microsoft--Diagnostics--EventTranscriptManager--DoAddTagDescriptions_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DeleteTagDescriptions_::_1_::dtor$0 @ 0x18037B0E7 (_Microsoft--Diagnostics--EventTranscriptManager--DeleteTagDescriptions_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x18003E408 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction::~AutoCommitTransaction(
        Microsoft::Diagnostics::EventTranscriptManager::AutoCommitTransaction *this)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)this + 8) )
  {
    v1 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(
           *(Microsoft::Diagnostics::EventTranscriptManager **)this,
           *((_BYTE *)this + 9));
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x218,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
        (const char *)(unsigned int)v1);
  }
}
