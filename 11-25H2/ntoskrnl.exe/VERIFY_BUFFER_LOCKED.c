/*
 * XREFs of VERIFY_BUFFER_LOCKED
 * Callers:
 *     VfBuildScatterGatherList
 *     VfBuildScatterGatherListEx
 *     VfGetScatterGatherList
 *     VfGetScatterGatherListEx
 *     VfMapTransfer
 *     VfMapTransferEx
 * Callees:
 *     MmAreMdlPagesLocked
 *     VfReportIssueWithOptions
 *     ViHalPreprocessOptions
 */

void __fastcall VERIFY_BUFFER_LOCKED(ULONG_PTR a1)
{
  __int64 v2; // rdi

  v2 = *(_WORD *)(a1 + 10) & 0x804;
  if ( !(unsigned int)MmAreMdlPagesLocked((_DWORD *)a1) && !(_WORD)v2 )
  {
    ViHalPreprocessOptions(
      byte_140E0EA9C,
      (__int64 *)"DMA Pages Not Locked! MDL %p for DMA not locked",
      14LL,
      a1,
      0LL,
      0LL);
    VfReportIssueWithOptions(0xE6u, 0xEuLL, a1, 0LL, 0LL, byte_140E0EA9C);
  }
}
