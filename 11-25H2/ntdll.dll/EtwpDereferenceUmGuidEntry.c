/*
 * XREFs of EtwpDereferenceUmGuidEntry
 * Callers:
 *     EtwDeliverDataBlock
 *     EtwNotificationUnregister
 *     EtwpUpdateEnableInfoAndCallback
 * Callees:
 *     EtwpAcquireGuidEntryExclusive
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

LOGICAL __fastcall EtwpDereferenceUmGuidEntry(PRTL_BALANCED_NODE Node)
{
  LOGICAL result; // eax
  _RTL_BALANCED_NODE *v3; // r8

  result = _InterlockedExchangeAdd((volatile signed __int32 *)&Node[2].Left + 1, 0xFFFFFFFF);
  if ( result == 1 )
  {
    EtwpAcquireGuidEntryExclusive((__int64)Node);
    RtlAcquireSRWLockExclusive(&EtwpProvLock);
    RtlRbRemoveNode(&EtwpGuidEntryTable, Node);
    RtlReleaseSRWLockExclusive(&EtwpProvLock);
    LODWORD(Node[2].Children[0]) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)&Node[1].16);
    v3 = Node[7].Children[0];
    if ( v3 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
    }
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Node);
  }
  return result;
}
