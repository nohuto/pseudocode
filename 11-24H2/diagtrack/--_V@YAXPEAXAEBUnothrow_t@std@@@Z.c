/*
 * XREFs of ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015A680
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x180074C28 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_W$$A6AXPEAX@Z$1?MIDL_user_free@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801919A0 (--1-$unique_storage@U-$resource_policy@PEA_W$$A6AXPEAX@Z$1-MIDL_user_free@@YAX0@ZU-$integral_con.c)
 *     ?PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x1801C2590 (-PostVisit@ToStringWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::GetEventInformation_::_1_::dtor$1 @ 0x1803572FB (_Microsoft--Diagnostics--EventMetadata--CProvider--GetEventInformation_--_1_--dtor$1.c)
 *     _Performance::TdhTools::CEventInformation::FromTRACE_EVENT_INFO_::_1_::dtor$0 @ 0x180357360 (_Performance--TdhTools--CEventInformation--FromTRACE_EVENT_INFO_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete[](void *a1, const struct std::nothrow_t *a2)
{
  operator delete(a1, a2);
}
