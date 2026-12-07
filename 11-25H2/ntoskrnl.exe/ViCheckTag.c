/*
 * XREFs of ViCheckTag
 * Callers:
 *     ViCheckAdapterBuffers
 *     ViCheckPadding
 *     ViFreeMapRegistersToFile
 * Callees:
 *     memset_0
 *     RtlCompareMemory
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

void __fastcall ViCheckTag(ULONG_PTR a1, unsigned int a2, int a3, char a4)
{
  ULONG_PTR v4; // rsi
  size_t v6; // rbx
  void *v9; // rbp
  const void *v10; // r12

  v4 = a2;
  v6 = a2;
  v9 = (void *)a1;
  v10 = (const void *)(a2 + a1);
  if ( (a4 & 1) != 0 )
  {
    v9 = (void *)(a1 - 8);
    if ( RtlCompareMemory((const void *)(a1 - 8), &ViDmaVerifierTag, 8uLL) != 8 )
    {
      ViHalPreprocessOptions(
        byte_140E0EB14,
        (__int64 *)"Area before %x byte allocation at %p has been modified.",
        268435471LL,
        1LL,
        v4,
        a1);
      VfReportIssueWithOptions(0xE6u, 0xFuLL, 1uLL, (unsigned int)v4, a1, byte_140E0EB14);
    }
    v6 += 8LL;
  }
  if ( (a4 & 2) != 0 )
  {
    if ( RtlCompareMemory(v10, &ViDmaVerifierTag, 8uLL) != 8 )
    {
      ViHalPreprocessOptions(
        byte_140E0EB08,
        (__int64 *)"Area after %x byte allocation at %p has been modified.",
        268435471LL,
        2LL,
        v4,
        a1);
      VfReportIssueWithOptions(0xE6u, 0xFuLL, 2uLL, v4, a1, byte_140E0EB08);
    }
    v6 += 8LL;
  }
  if ( a3 )
  {
    memset_0(v9, 15, v6);
  }
}
