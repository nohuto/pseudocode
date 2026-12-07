/*
 * XREFs of MiIsFreeZeroPfnCold
 * Callers:
 *     MiAllocateLargeZeroPages
 *     MiConvertContiguousPages
 *     MiCopyPfnEntryEx
 *     MiDemoteLocalLargePage
 *     MiGetLargePage
 *     MiGetLargePageChain
 *     MiGetPerfectColorHeadPage
 *     MiLargeFreePageToMdl
 *     MiLargePagePromote
 *     MiPruneStandbyPages
 *     MiReplenishPageSlist
 *     MiUnlinkFreeOrZeroedPage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIsFreeZeroPfnCold(__int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned int v2; // edx

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0;
  if ( qword_140E2DD00 )
  {
    if ( (v1 & 0x10) != 0 )
    {
      v1 &= ~0x10uLL;
    }
    else
    {
      v1 &= ~qword_140E2DD00;
    }
  }
  LOBYTE(v2) = HIDWORD(v1) == 4294967293;
  return v2;
}
