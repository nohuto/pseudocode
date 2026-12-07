/*
 * XREFs of KeFindFirstSetRightGroupAffinity
 * Callers:
 *     HalpIommuConfigureInterrupt
 *     HalpTimerConfigureInterrupt
 *     KiCallInterruptServiceRoutine
 *     KiGetNextClockOwner
 *     MiComputeMemoryNodeProcessorAssignments
 *     MiFindProcessorsForMemoryOnlyNode
 *     MiInitializeZeroEngineCurrentPassDpcAffinity
 *     MiInitializeZeroingDomains
 *     MiSetIdealProcessorThread
 *     MiWakeOnlyParticipatingProcessorsFromAssignedNode
 *     PpmRegisterPerfStates
 * Callees:
 *     <none>
 */

__int64 __fastcall KeFindFirstSetRightGroupAffinity(__int64 a1)
{
  unsigned __int64 v2; // rcx

  v2 = *(_QWORD *)a1;
  if ( !v2 )
  {
    return 0xFFFFFFFFLL;
  }
  _BitScanForward64(&v2, v2);
  return *((unsigned int *)qword_140F23608 + 64 * *(unsigned __int16 *)(a1 + 8) + (int)v2);
}
