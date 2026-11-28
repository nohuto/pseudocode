/*
 * XREFs of ?MemoryAlloc@@YAPEAX_K@Z @ 0x18000EF48
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x1800033C0 (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     <none>
 */

LPVOID __fastcall MemoryAlloc(SIZE_T a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, a1);
}
