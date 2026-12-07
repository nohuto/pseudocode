/*
 * XREFs of SleepstudyHelper_ComponentActive
 * Callers:
 *     imp_WdfDeviceStopIdleActual
 *     StopIdleWorker
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall SleepstudyHelper_ComponentActive(SS_COMPONENT__ *Handle)
{
  if ( SleepstudyHelperRoutineBlock.ComponentActive )
  {
    return SleepstudyHelperRoutineBlock.ComponentActive(Handle);
  }
  else
  {
    return -1073741637;
  }
}
