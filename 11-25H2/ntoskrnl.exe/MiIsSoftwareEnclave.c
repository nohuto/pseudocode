/*
 * XREFs of MiIsSoftwareEnclave
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiIsSoftwareEnclave(__int64 a1)
{
  return (*(_DWORD *)(a1 + 48) & 0x4200000) == 0x200000
      && (*(_DWORD *)(a1 + 48) & 0x8000000) != 0
      && (*(_DWORD *)(a1 + 64) & 1) == 0;
}
