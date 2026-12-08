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

__int64 __fastcall KeFindFirstSetRightGroupAffinity(_GROUP_AFFINITY *a1)
{
  unsigned __int64 Mask; // rcx

  Mask = a1->Mask;
  if ( !Mask )
  {
    return 0xFFFFFFFFLL;
  }
  _BitScanForward64(&Mask, Mask);
  return *((unsigned int *)qword_140F23608 + 64 * a1->Group + (int)Mask);
}
