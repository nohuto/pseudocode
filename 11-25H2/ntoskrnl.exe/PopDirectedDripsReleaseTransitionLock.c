/*
 * XREFs of PopDirectedDripsReleaseTransitionLock
 * Callers:
 *     PopDirectedDripsResumeDevices
 *     PopDirectedDripsSuspendDevices
 * Callees:
 *     PopReleaseTransitionLock
 */

void __fastcall PopDirectedDripsReleaseTransitionLock(void *a1)
{
  _m_prefetchw(a1);
  if ( (_InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFFBF) & 0x40) != 0 )
  {
    PopReleaseTransitionLock(7);
  }
}
