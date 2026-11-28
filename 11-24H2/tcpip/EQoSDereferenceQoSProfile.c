/*
 * XREFs of EQoSDereferenceQoSProfile @ 0x1400A7070
 * Callers:
 *     QimInspectBindEndpoint @ 0x14004CE60 (QimInspectBindEndpoint.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x14004F430 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 *     QimMatchPolicyForTCPConnection @ 0x1400871F0 (QimMatchPolicyForTCPConnection.c)
 *     QimInspectCleanupEndpoint @ 0x14008F240 (QimInspectCleanupEndpoint.c)
 *     EQoSPolicyFindExactMatch @ 0x1400A7110 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1401103EC (EQoSPolicyUDPPartialMatch.c)
 *     QimUDPFindExactMatch @ 0x1401263C0 (QimUDPFindExactMatch.c)
 *     EQoSPolicyFindUrlMatch @ 0x140131C74 (EQoSPolicyFindUrlMatch.c)
 *     EQoSpCounterSetCallback @ 0x14013A8D0 (EQoSpCounterSetCallback.c)
 *     EQoSHkeCloseObject @ 0x140257F50 (EQoSHkeCloseObject.c)
 * Callees:
 *     EQoSCleanupQoSProfile @ 0x140172FAC (EQoSCleanupQoSProfile.c)
 */

__int64 __fastcall EQoSDereferenceQoSProfile(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(a1 + 8, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
    return EQoSCleanupQoSProfile((PVOID)a1);
  return result;
}
