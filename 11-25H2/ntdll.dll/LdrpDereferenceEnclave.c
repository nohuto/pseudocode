/*
 * XREFs of LdrpDereferenceEnclave
 * Callers:
 *     LdrDeleteEnclave
 *     LdrGetProcedureAddressForCaller
 *     LdrpUnlockAndDereferenceEnclave
 * Callees:
 *     RtlFreeHeap
 */

LOGICAL __fastcall LdrpDereferenceEnclave(__int64 a1)
{
  LOGICAL result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 60), 0xFFFFFFFF);
  if ( result == 1 )
  {
    RtlFreeHeap(LdrpHeap, 0, *(PVOID *)(a1 + 112));
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)a1);
  }
  return result;
}
