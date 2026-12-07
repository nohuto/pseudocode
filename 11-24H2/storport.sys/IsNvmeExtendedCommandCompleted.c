/*
 * XREFs of IsNvmeExtendedCommandCompleted
 * Callers:
 *     NvmeControllerReclaimExtendedCommand
 *     WaitForNVMeCommandCompleteWithCustomTimeout
 * Callees:
 *     <none>
 */

bool __fastcall IsNvmeExtendedCommandCompleted(__int64 a1)
{
  return (*(_DWORD *)(*(_QWORD *)a1 + 4256LL) & 0x4000) != 0 && (*(_DWORD *)(*(_QWORD *)a1 + 4256LL) & 8) == 0;
}
