/*
 * XREFs of DxgkIsGpuParavirtualizationSupported
 * Callers:
 *     DpiFdoInitializeGpuVirtualization
 * Callees:
 *     <none>
 */

bool __fastcall DxgkIsGpuParavirtualizationSupported(__int64 a1)
{
  char v1; // dl

  v1 = 0;
  if ( *(int *)(a1 + 2784) >= 9216 && (*(_DWORD *)(a1 + 2516) & 0x400) != 0 )
  {
    return **(_BYTE **)(a1 + 3056) >= 0;
  }
  return v1;
}
