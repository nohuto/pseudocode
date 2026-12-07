/*
 * XREFs of EtwpRemoveRegistrationFromTable
 * Callers:
 *     EtwNotificationUnregister
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall EtwpRemoveRegistrationFromTable(PRTL_BALANCED_NODE Node)
{
  __m128i si128; // xmm0

  RtlAcquireSRWLockExclusive(&EtwpProvLock);
  RtlRbRemoveNode(&EtwpRegistrationTable, Node);
  si128 = _mm_load_si128((const __m128i *)&_xmm_abababababababababababababababab);
  Node->0 = ($4B2C443BF26092401154F74D27847C46)si128;
  Node->ParentValue = si128.m128i_i64[0];
  RtlReleaseSRWLockExclusive(&EtwpProvLock);
}
