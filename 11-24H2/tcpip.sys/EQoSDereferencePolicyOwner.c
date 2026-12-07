/*
 * XREFs of EQoSDereferencePolicyOwner
 * Callers:
 *     EQoSCleanupPolicyGlobals
 *     EQoSDispatchIoctl
 *     EQoSpCounterSetCallback
 *     EQoSpDeleteNetPolicyBlock
 *     UQoSAttachClient
 *     UQoSCleanupClient
 * Callees:
 *     EQoSDeletePolicyOwner
 */

void __fastcall EQoSDereferencePolicyOwner(__int64 a1)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    EQoSDeletePolicyOwner((_QWORD *)a1);
  }
}
