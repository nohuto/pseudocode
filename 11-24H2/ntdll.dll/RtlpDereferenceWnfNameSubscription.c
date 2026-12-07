/*
 * XREFs of RtlpDereferenceWnfNameSubscription
 * Callers:
 *     RtlpRemoveUserSubFromNameSub
 *     RtlpWnfProcessCurrentDescriptor
 * Callees:
 *     NtUnsubscribeWnfStateChange
 *     RtlAcquireSRWLockExclusive
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlpWnfETWEventNameSubRundown
 *     RtlRbRemoveNode
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpDereferenceWnfNameSubscription(char *BaseAddress)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax
  _BYTE *v5; // rcx
  void *v6; // r8

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(qword_1801D3280 + 8));
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 8);
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)BaseAddress + 11, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
    {
      __fastfail(0xEu);
    }
    if ( RtlGetCurrentServiceSessionId() )
    {
      v5 = (char *)NtCurrentPeb()->SharedData + 564;
    }
    else
    {
      v5 = (_BYTE *)(&SharedUserData + 910);
    }
    if ( *v5 )
    {
      RtlpWnfETWEventNameSubRundown(*((_QWORD *)BaseAddress + 2), (unsigned __int64)BaseAddress);
    }
    NtUnsubscribeWnfStateChange((PCWNF_STATE_NAME)BaseAddress + 2);
    RtlRbRemoveNode((PRTL_RB_TREE)(qword_1801D3280 + 16), (PRTL_BALANCED_NODE)(BaseAddress + 32));
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 8);
    v6 = (void *)*((_QWORD *)BaseAddress + 16);
    if ( v6 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
  }
  else
  {
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)BaseAddress + 8);
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(qword_1801D3280 + 8));
}
