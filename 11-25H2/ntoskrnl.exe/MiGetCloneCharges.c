/*
 * XREFs of MiGetCloneCharges
 * Callers:
 *     MiBuildForkPte
 *     MiChargeCrossPartitionSharedPage
 *     MiCombineInitialInstance
 *     MiHandleForkTransitionPte
 *     MiWriteSharedDemandZeroPte
 * Callees:
 *     MiChargeCommit
 *     MiChargeResident
 *     MiGetCrossPartitionCharges
 *     MiReturnCommit
 *     MiReturnResident
 */

__int64 __fastcall MiGetCloneCharges(__int64 a1, char a2)
{
  int v4; // edi

  v4 = a2 & 1;
  if ( (a2 & 1) == 0 || (unsigned int)MiChargeCommit(a1, 1uLL, 0) )
  {
    if ( (a2 & 2) != 0 )
    {
      if ( !(unsigned int)MiChargeCommit(a1, 1uLL, 0) )
      {
        if ( v4 )
        {
          MiReturnCommit(a1, 1uLL, 0);
        }
        return 0LL;
      }
      _InterlockedAdd64((volatile signed __int64 *)(a1 + 19640), 1uLL);
    }
    if ( (a2 & 4) == 0 )
    {
      return 1LL;
    }
    if ( !(unsigned int)MiChargeResident((ULONG *)a1, 1uLL, 0LL) )
    {
      if ( v4 )
      {
        MiReturnCommit(a1, 1uLL, 0);
      }
      if ( (a2 & 2) != 0 )
      {
        MiReturnCommit(a1, 1uLL, 0);
        _InterlockedDecrement64((volatile signed __int64 *)(a1 + 19640));
      }
      return 0LL;
    }
    if ( (int)MiGetCrossPartitionCharges(a1, 6, 0, 1LL) >= 0 )
    {
      return 1LL;
    }
    if ( v4 )
    {
      MiReturnCommit(a1, 1uLL, 0);
    }
    if ( (a2 & 2) != 0 )
    {
      MiReturnCommit(a1, 1uLL, 0);
      _InterlockedDecrement64((volatile signed __int64 *)(a1 + 19640));
    }
    MiReturnResident(a1, 1uLL);
  }
  return 0LL;
}
