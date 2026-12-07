/*
 * XREFs of NvmeControllerIsDisableDfx
 * Callers:
 *     NvmeRegisterForRuntimePowerManagement
 * Callees:
 *     <none>
 */

bool __fastcall NvmeControllerIsDisableDfx(__int64 a1)
{
  return !DFxEnabled || *(int *)(*(_QWORD *)(a1 + 1048) + 24LL) < 0;
}
