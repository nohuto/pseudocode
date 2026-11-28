/*
 * XREFs of ??1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A7348
 * Callers:
 *     ??_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802A7370 (--_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@QEAA@XZ @ 0x1801FAD00 (--1-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::~WerUploadTimesMetadata(void **this)
{
  std::deque<BitTimePair64>::~deque<BitTimePair64>(this + 40);
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata((Microsoft::Diagnostics::ProcessStateEventBasedMetadata *)this);
}
