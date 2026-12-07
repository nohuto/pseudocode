/*
 * XREFs of SmPerformStoreSwapOperation
 * Callers:
 *     ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 * Callees:
 *     MmInSwapVirtualAddresses
 *     MmOutSwapVirtualAddresses
 *     PspUserApcKernelRoutine
 */

__int64 __fastcall SmPerformStoreSwapOperation(int a1, __int64 a2)
{
  bool v2; // zf
  struct _KPROCESS *Process; // rcx

  if ( a1 == 3 )
  {
    PspUserApcKernelRoutine((void *)a2);
    return 0LL;
  }
  else
  {
    v2 = a1 == 2;
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( v2 )
    {
      return MmInSwapVirtualAddresses(Process, (PVOID)a2);
    }
    else
    {
      return MmOutSwapVirtualAddresses(
               Process,
               *(unsigned __int64 **)(a2 + 8),
               *(unsigned int *)(a2 + 16),
               (unsigned __int64 **)a2);
    }
  }
}
