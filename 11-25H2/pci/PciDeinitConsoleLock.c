/*
 * XREFs of PciDeinitConsoleLock @ 0x140025FD4
 * Callers:
 *     PciDriverUnload @ 0x14005FA30 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

__int64 PciDeinitConsoleLock()
{
  PciConsoleState = 0;
  if ( PciConsoleLockCallbackHandle )
  {
    ExUnregisterCallback(PciConsoleLockCallbackHandle);
    PciConsoleLockCallbackHandle = 0LL;
  }
  if ( PciConsoleLockCallbackObject )
  {
    ObfDereferenceObject(PciConsoleLockCallbackObject);
    PciConsoleLockCallbackObject = 0LL;
  }
  return 0LL;
}
