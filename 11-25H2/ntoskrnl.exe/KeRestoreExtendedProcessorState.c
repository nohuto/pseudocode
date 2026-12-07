/*
 * XREFs of KeRestoreExtendedProcessorState
 * Callers:
 *     SymCryptRestoreYmmEnvWindowsKernelmodeWin8_1nLater
 * Callees:
 *     KeRestoreExtendedAndSupervisorState
 */

void __stdcall KeRestoreExtendedProcessorState(PXSTATE_SAVE XStateSave)
{
  KeRestoreExtendedAndSupervisorState((ULONG_PTR)XStateSave);
}
