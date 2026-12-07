/*
 * XREFs of Register_D0EntryPreRestoreState
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     Register_SaveRestoreCHTNonArchitecturalRegisters
 *     Register_SetClearSSICPortUnused
 */

char __fastcall Register_D0EntryPreRestoreState(__int64 a1)
{
  Register_SetClearSSICPortUnused(a1, 0);
  return Register_SaveRestoreCHTNonArchitecturalRegisters(a1, 0);
}
