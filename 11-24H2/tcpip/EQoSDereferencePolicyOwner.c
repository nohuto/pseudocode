/*
 * XREFs of EQoSDereferencePolicyOwner @ 0x1401332D8
 * Callers:
 *     EQoSpCounterSetCallback @ 0x14013A8D0 (EQoSpCounterSetCallback.c)
 *     EQoSDispatchIoctl @ 0x14016C5F4 (EQoSDispatchIoctl.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x14016E878 (EQoSpDeleteNetPolicyBlock.c)
 *     UQoSAttachClient @ 0x140170200 (UQoSAttachClient.c)
 *     UQoSCleanupClient @ 0x140170580 (UQoSCleanupClient.c)
 *     EQoSCleanupPolicyGlobals @ 0x140257850 (EQoSCleanupPolicyGlobals.c)
 * Callees:
 *     EQoSDeletePolicyOwner @ 0x14016D5D4 (EQoSDeletePolicyOwner.c)
 */

__int64 __fastcall EQoSDereferencePolicyOwner(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 4, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return EQoSDeletePolicyOwner((PVOID)a1);
  return result;
}
