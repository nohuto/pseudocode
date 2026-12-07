/*
 * XREFs of SepInitializeWorkList
 * Callers:
 *     SepInitializationPhase0
 * Callees:
 *     ExInitializeResourceLite2
 */

__int64 SepInitializeWorkList()
{
  __int64 result; // rax

  ExInitializeResourceLite2(&stru_140E67F20, -1);
  qword_140E67F88 = 0LL;
  qword_140E67F08 = (__int64)&SepLsaAuditQueueInfo;
  SepLsaAuditQueueInfo = (__int64)&SepLsaAuditQueueInfo;
  qword_140E67FD8 = (__int64)ExFreePool;
  qword_140E67F18 = (__int64)&qword_140E67F10;
  qword_140E67F10 = (__int64)&qword_140E67F10;
  qword_140E67FD0 = (__int64)SepAdtDetermineInsertQueue;
  word_140E67FE0 = 3;
  ExInitializeResourceLite2(&stru_140E67D60, -1);
  qword_140E67E18 = (__int64)ExFreePool;
  qword_140E67D48 = (__int64)&SepLsaDeletedLogonQueueInfo;
  SepLsaDeletedLogonQueueInfo = (__int64)&SepLsaDeletedLogonQueueInfo;
  result = 1LL;
  word_140E67E20 = 1;
  return result;
}
