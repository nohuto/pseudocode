/*
 * XREFs of EngSecureMem
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepSecureVirtualMemory@@YAPEAXPEAX_KI@Z
 */

HANDLE __stdcall EngSecureMem(PVOID Address, ULONG cjLength)
{
  return GrepSecureVirtualMemory(Address, cjLength, 4u);
}
