/*
 * XREFs of MiUpdateTransitionPteFrame
 * Callers:
 *     MiDuplicateCloneLeaf
 *     MiInvalidateCollidedIos
 *     MiMigratePfn
 *     MiReplaceTransitionPage
 *     MiSplitDirectMapPage
 *     MiSwapHardFaultPage
 *     MiSwapNumaStandbyPage
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiUpdateTransitionPteFrame(__int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax

  if ( qword_140E2DE00 )
  {
    if ( (a1 & 0x10) != 0 )
    {
      a1 &= ~0x10uLL;
    }
    else
    {
      a1 &= ~qword_140E2DE00;
    }
  }
  result = (a2 << 12) ^ (a1 ^ (a2 << 12)) & 0xFFF0000000000FFFuLL;
  if ( qword_140E2DE00 )
  {
    if ( (qword_140E2DE00 & result) != 0 )
    {
      result |= 0x10uLL;
    }
    else
    {
      result |= qword_140E2DE00;
    }
  }
  return result;
}
