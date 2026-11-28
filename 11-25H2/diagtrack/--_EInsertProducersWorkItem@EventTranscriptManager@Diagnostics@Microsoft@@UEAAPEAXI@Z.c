/*
 * XREFs of ??_EInsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18015B3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1InsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015B41C (--1InsertProducersWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem *__fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem::`vector deleting destructor'(
        Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem *this,
        char a2)
{
  Microsoft::Diagnostics::EventTranscriptManager::InsertProducersWorkItem::~InsertProducersWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x90);
  return this;
}
