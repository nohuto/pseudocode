/*
 * XREFs of ??0ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180117650
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1801167FC (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180116DE8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18009A764 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     ??0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x180117940 (--0ReentrancyInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::ReadResult *__fastcall Microsoft::Diagnostics::ReadResult::ReadResult(
        Microsoft::Diagnostics::ReadResult *this)
{
  *(_BYTE *)this = 0;
  std::string::string((__int64)this + 8);
  std::string::string((__int64)this + 40);
  Microsoft::Diagnostics::ReentrancyInfo::ReentrancyInfo((Microsoft::Diagnostics::ReadResult *)((char *)this + 72));
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_WORD *)this + 64) = 0;
  *((_DWORD *)this + 33) = 0;
  return this;
}
