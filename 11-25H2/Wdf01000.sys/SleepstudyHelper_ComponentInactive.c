/*
 * XREFs of SleepstudyHelper_ComponentInactive
 * Callers:
 *     imp_WdfDeviceResumeIdleActual
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall SleepstudyHelper_ComponentInactive(SS_COMPONENT__ *Handle)
{
  if ( SleepstudyHelperRoutineBlock.ComponentInactive )
  {
    return SleepstudyHelperRoutineBlock.ComponentInactive(Handle);
  }
  else
  {
    return -1073741637;
  }
}
