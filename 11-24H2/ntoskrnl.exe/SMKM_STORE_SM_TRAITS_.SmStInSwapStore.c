/*
 * XREFs of ?SmStInSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 * Callers:
 *     ?SmStSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SM_STORE_SWAP_OPERATION@@@Z
 * Callees:
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     ExFreePoolWithTag
 *     MmInSwapVirtualAddresses
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStInSwapStore(__int64 a1)
{
  PVOID *v1; // rsi
  unsigned int v3; // edi

  v1 = *(PVOID **)(a1 + 7424);
  if ( (unsigned __int64)v1 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( v1 == (PVOID *)_InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 7424), -1LL, (signed __int64)v1) )
    {
      if ( *v1 )
      {
        v3 = MmInSwapVirtualAddresses(KeGetCurrentThread()->ApcState.Process, *v1);
      }
      else
      {
        v3 = -1073741661;
      }
      _InterlockedExchange64((volatile __int64 *)(a1 + 7424), 0LL);
      StLockAcquireShared((struct VLOCK *)(a1 + 6824));
      StLockReleaseShared((struct VLOCK *)(a1 + 6824));
      ExFreePoolWithTag(v1, 0);
    }
    else
    {
      return (unsigned int)-1073740682;
    }
  }
  else
  {
    return (unsigned int)-1073741661;
  }
  return v3;
}
