/*
 * XREFs of ExIsSvmEnabledForProcess
 * Callers:
 *     ExIsSvmPasidMsrUpdateRequiredForProcess
 * Callees:
 *     <none>
 */

bool __fastcall ExIsSvmEnabledForProcess(__int64 a1)
{
  return *(_DWORD *)(a1 + 1536) != 0;
}
