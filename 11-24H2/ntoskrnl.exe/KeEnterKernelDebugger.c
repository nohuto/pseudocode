/*
 * XREFs of KeEnterKernelDebugger
 * Callers:
 *     <none>
 * Callees:
 *     KdInitSystem
 *     KiBugCheckDebugBreak
 *     KiRaiseIrqlProcessIrqlFlags
 */

void KeEnterKernelDebugger()
{
  unsigned __int8 CurrentIrql; // cl

  _InterlockedExchange(&KiHardwareTrigger, 1);
  _disable();
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xFuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  if ( !(_BYTE)KdDebuggerEnabled && !KdPitchDebugger && !_InterlockedExchange(&dword_140E66890, 1) )
  {
    KdInitSystem(0, 0LL);
  }
  KiBugCheckDebugBreak(5u);
}
