/*
 * XREFs of EQoSPolicyFindExactMatch @ 0x1400A74D0
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 *     QimMatchPolicyForTCPConnection @ 0x1400875B0 (QimMatchPolicyForTCPConnection.c)
 *     QimUDPFindExactMatch @ 0x140126660 (QimUDPFindExactMatch.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x140027480 (RtlAcquireReadLockAtDpcLevel.c)
 *     EQoSpPolicyFindExactMatchByType @ 0x14004B0C4 (EQoSpPolicyFindExactMatchByType.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x14004B88C (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSDereferenceQoSProfile @ 0x1400A7430 (EQoSDereferenceQoSProfile.c)
 */

__int64 __fastcall EQoSPolicyFindExactMatch(__int64 a1, __int64 a2)
{
  __int16 v4; // ax
  int v5; // eax
  __int64 ExactMatchByType; // rax
  __int64 v7; // r8
  __int64 result; // rax
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rcx

  *(_DWORD *)a2 |= 1u;
  if ( (*(_BYTE *)a1 & 0x7F) != 0x7F
    || (v4 = *(_WORD *)(a1 + 20), v4 != 2) && v4 != 23
    || !*(_QWORD *)(a1 + 48)
    || !*(_QWORD *)(a1 + 56)
    || (v5 = *(_DWORD *)(a1 + 28), v5 != 6) && v5 != 17
    || !*(_QWORD *)(a1 + 32)
    || !*(_QWORD *)(a1 + 40) )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    result = (unsigned int)EQoSPolicyEpoch;
    *(_DWORD *)(a2 + 24) = EQoSPolicyEpoch;
    return result;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&EQoSPolicyTableListLock);
  ExactMatchByType = EQoSpPolicyFindExactMatchByType(a1, 1);
  *(_QWORD *)(a2 + 8) = ExactMatchByType;
  if ( !ExactMatchByType )
    *(_QWORD *)(a2 + 8) = EQoSpPolicyFindExactMatchByType(a1, 0);
  result = (unsigned int)EQoSPolicyEpoch;
  *(_DWORD *)(a2 + 24) = EQoSPolicyEpoch;
  _InterlockedDecrement(&dword_14022FFB8);
  v9 = *(_QWORD *)(a2 + 8);
  if ( v9 )
  {
    result = EQoSGetQoSProfileFlowHandle(v9, *(_QWORD *)(a1 + 8), v7, 0);
    *(_QWORD *)(a2 + 16) = result;
    if ( result )
    {
      if ( result != -1 )
        return result;
      --*(_DWORD *)(a2 + 24);
    }
    v10 = *(volatile signed __int32 **)(a2 + 8);
    *(_QWORD *)(a2 + 16) = 0LL;
    result = EQoSDereferenceQoSProfile(v10);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  return result;
}
