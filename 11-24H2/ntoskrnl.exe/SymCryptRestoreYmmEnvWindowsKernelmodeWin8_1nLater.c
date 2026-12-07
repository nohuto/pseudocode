/*
 * XREFs of SymCryptRestoreYmmEnvWindowsKernelmodeWin8_1nLater
 * Callers:
 *     SymCryptRestoreYmm
 * Callees:
 *     KeRestoreExtendedProcessorState
 */

void __fastcall SymCryptRestoreYmmEnvWindowsKernelmodeWin8_1nLater(_XSTATE_SAVE *a1)
{
  KeRestoreExtendedProcessorState(a1);
}
