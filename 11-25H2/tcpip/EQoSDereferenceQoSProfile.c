/*
 * XREFs of EQoSDereferenceQoSProfile @ 0x1400A7430
 * Callers:
 *     QimInspectBindEndpoint @ 0x14004CF00 (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x14004F4D0 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 *     QimMatchPolicyForTCPConnection @ 0x1400875B0 (QimMatchPolicyForTCPConnection.c)
 *     QimInspectCleanupEndpoint @ 0x14008F600 (QimInspectCleanupEndpoint.c)
 *     EQoSPolicyFindExactMatch @ 0x1400A74D0 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x14011068C (EQoSPolicyUDPPartialMatch.c)
 *     QimUDPFindExactMatch @ 0x140126660 (QimUDPFindExactMatch.c)
 *     EQoSPolicyFindUrlMatch @ 0x140131E04 (EQoSPolicyFindUrlMatch.c)
 *     EQoSpCounterSetCallback @ 0x14013AA60 (EQoSpCounterSetCallback.c)
 *     EQoSHkeCloseObject @ 0x140257F50 (EQoSHkeCloseObject.c)
 * Callees:
 *     EQoSCleanupQoSProfile @ 0x140172D9C (EQoSCleanupQoSProfile.c)
 */

__int64 __fastcall EQoSDereferenceQoSProfile(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
    return EQoSCleanupQoSProfile((PVOID)a1);
  return result;
}
