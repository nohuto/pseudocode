/*
 * XREFs of MiGetVadPageSize
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiCheckSecuredVad
 *     MiFreeVirtualMemory
 *     MmProtectVirtualMemory
 *     MmQueryVirtualMemory
 *     MmSetGraphicsPtes
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetVadPageSize(__int64 a1)
{
  return MiVadPageSizes[(*(_DWORD *)(a1 + 48) >> 19) & 3];
}
