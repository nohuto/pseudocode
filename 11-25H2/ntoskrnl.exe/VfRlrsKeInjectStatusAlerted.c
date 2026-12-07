/*
 * XREFs of VfRlrsKeInjectStatusAlerted
 * Callers:
 *     VerifierKeDelayExecutionThread
 *     VerifierKeWaitForMultipleObjects
 *     VerifierKeWaitForSingleObject
 * Callees:
 *     VfFaultsInjectResourceFailure
 *     VfUtilIsLocalSystem
 */

__int64 __fastcall VfRlrsKeInjectStatusAlerted(char a1)
{
  unsigned int v1; // ebx
  struct _KPROCESS *Process; // rdi

  v1 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( !PsInitialSystemProcess
    || Process == PsInitialSystemProcess
    || Process == PsIdleProcess
    || !(unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return 0LL;
  }
  LOBYTE(v1) = (unsigned int)VfUtilIsLocalSystem(Process) == 0;
  return v1;
}
