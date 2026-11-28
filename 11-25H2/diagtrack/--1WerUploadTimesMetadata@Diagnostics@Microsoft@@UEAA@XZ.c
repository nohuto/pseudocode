/*
 * XREFs of ??1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802654FC
 * Callers:
 *     ??_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180265530 (--_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@QEAA@XZ @ 0x180181660 (--1-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@QEAA@XZ.c)
 *     ??1timed_mutex@std@@QEAA@XZ @ 0x180199778 (--1timed_mutex@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::~WerUploadTimesMetadata(char **this)
{
  std::deque<BitTimePair64>::~deque<BitTimePair64>(this + 34);
  std::timed_mutex::~timed_mutex((std::timed_mutex *)(this + 20));
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(this);
}
