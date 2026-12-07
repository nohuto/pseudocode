/*
 * XREFs of MiDereferencePageChains
 * Callers:
 *     MiFindLargePageMemory
 *     MiGroupZeroHugeRange
 *     MiInitializeMdlOneNodeBatchPages
 *     MiProcessPageGroupInfo
 *     MiRevertProcessorMove
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall MiDereferencePageChains(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 28, 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag((PVOID)a1, 0);
  }
}
