/*
 * XREFs of MiSetPfnTbFlushStamp
 * Callers:
 *     MiAllocateDummyPage
 *     MiCreatePfnTemplate
 *     MiDeleteSubsectionLargePages
 *     MiGetPageChain
 *     MiGetPageChainSmallPageProcess
 *     MiGetPageTablePages
 *     MiInitializeReadInProgressPfn
 *     MiMapPageFileHash
 *     MiPerformFinalZeroing
 *     MiPurgeBadFileOnlyPages
 *     MiSwapNumaStandbyPage
 *     MiSwapStackPage
 *     MiUpdateLargePageSectionPfns
 * Callees:
 *     <none>
 */

void __fastcall MiSetPfnTbFlushStamp(__int64 a1, __int64 a2, int a3)
{
  signed __int64 v3; // r9
  __int64 v4; // r11
  signed __int64 v6; // r10
  signed __int64 v7; // rax
  signed __int64 v8; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  v4 = a2 << 59;
  v6 = v3 ^ (a2 << 59);
  if ( a3 )
  {
    *(_QWORD *)(a1 + 24) = v4 ^ v6 & 0xC7FFFFFFFFFFFFFFuLL;
  }
  else
  {
    v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 24), v4 ^ v6 & 0xC7FFFFFFFFFFFFFFuLL, v3);
    if ( v3 != v7 )
    {
      do
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange64(
               (volatile signed __int64 *)(a1 + 24),
               v4 ^ (v7 ^ v4) & 0xC7FFFFFFFFFFFFFFuLL,
               v7);
      }
      while ( v8 != v7 );
    }
  }
}
