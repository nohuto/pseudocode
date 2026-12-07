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

  ExInitializeResourceLite2(&stru_140E67FE0, -1);
  qword_140E68048 = 0LL;
  qword_140E67FC8 = (__int64)&SepLsaAuditQueueInfo;
  SepLsaAuditQueueInfo = (__int64)&SepLsaAuditQueueInfo;
  qword_140E68098 = (__int64)ExFreePool;
  qword_140E67FD8 = (__int64)&qword_140E67FD0;
  qword_140E67FD0 = (__int64)&qword_140E67FD0;
  qword_140E68090 = (__int64)SepAdtDetermineInsertQueue;
  word_140E680A0 = 3;
  ExInitializeResourceLite2(&stru_140E67DB0, -1);
  qword_140E67E68 = (__int64)ExFreePool;
  qword_140E67D98 = (__int64)&SepLsaDeletedLogonQueueInfo;
  SepLsaDeletedLogonQueueInfo = (__int64)&SepLsaDeletedLogonQueueInfo;
  result = 1LL;
  word_140E67E70 = 1;
  return result;
}
