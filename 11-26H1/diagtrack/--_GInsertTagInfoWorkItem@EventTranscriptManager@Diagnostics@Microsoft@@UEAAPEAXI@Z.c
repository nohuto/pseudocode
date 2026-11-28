/*
 * XREFs of ??_GInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18031F9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18031F5A8 (--1InsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem *__fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::`scalar deleting destructor'(
        Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem *this,
        char a2)
{
  Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem::~InsertTagInfoWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
