/*
 * XREFs of MiMakePrototypePteVadLookup
 * Callers:
 *     MiBuildForkPte
 *     MiExpandSharedZeroCluster
 *     MiPteForTrimmedProto
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 *     MiSplitPrivatePage
 *     MiZeroFault
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiMakePrototypePteVadLookup(char a1)
{
  unsigned __int64 result; // rax

  result = 32 * (a1 & 0x1F | 0xFFFFFFFFF8000020uLL);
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
