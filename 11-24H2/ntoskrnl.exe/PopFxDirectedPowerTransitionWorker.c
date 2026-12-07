/*
 * XREFs of PopFxDirectedPowerTransitionWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopFxDereferenceDevice
 *     PopFxHandleDirectedPowerTransition
 */

LONG __fastcall PopFxDirectedPowerTransitionWorker(ULONG_PTR a1)
{
  do
  {
    PopFxHandleDirectedPowerTransition(a1);
  }
  while ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 992), 0xFFFFFFFF) != 1 );
  return PopFxDereferenceDevice(a1, 4);
}
