/*
 * XREFs of PsReturnProcessQuota
 * Callers:
 *     MiCleanEmbryonicProcess
 *     MmAdjustWorkingSetSizeEx
 *     MmCleanProcessAddressSpace
 *     MmCreateProcessAddressSpace
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     PspReturnQuota
 */

signed __int64 __fastcall PsReturnProcessQuota(ULONG_PTR a1, __int64 a2, ULONG_PTR a3)
{
  signed __int64 result; // rax

  if ( (PEPROCESS)a1 != PsInitialSystemProcess )
  {
    return PspReturnQuota(*(__int64 **)(a1 + 760), a1, 3, a3);
  }
  return result;
}
