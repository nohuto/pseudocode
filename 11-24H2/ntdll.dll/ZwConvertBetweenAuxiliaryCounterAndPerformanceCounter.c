/*
 * XREFs of ZwConvertBetweenAuxiliaryCounterAndPerformanceCounter
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS ZwConvertBetweenAuxiliaryCounterAndPerformanceCounter(
        BOOLEAN ConvertAuxiliaryToPerformanceCounter,
        PULONG64 PerformanceOrAuxiliaryCounterValue,
        PULONG64 ConvertedValue,
        PULONG64 ConversionError)
{
  NTSTATUS result; // eax

  result = 166;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}
