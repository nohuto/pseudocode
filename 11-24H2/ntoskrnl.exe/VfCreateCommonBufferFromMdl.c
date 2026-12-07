/*
 * XREFs of VfCreateCommonBufferFromMdl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfReportIssueWithOptions
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 */

__int64 __fastcall VfCreateCommonBufferFromMdl(ULONG_PTR a1, ULONG_PTR a2, ULONG_PTR a3, unsigned int a4)
{
  __int64 RealDmaAdapter; // rdi
  struct _LIST_ENTRY *AdapterInformationInternal; // rbx
  int v10; // edi

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  v10 = guard_dispatch_icall_no_overrides(RealDmaAdapter);
  if ( v10 == -1073741811 )
  {
    if ( AdapterInformationInternal )
    {
      ViHalPreprocessOptions(
        byte_140E0E9DC,
        (__int64 *)"MDL-backed common buffer creation failed due to invalid extended configurations (%p, count 0x%x) or a"
                   "n incompatible MDL (%p)",
        38LL,
        a3,
        a4,
        a2);
      VfReportIssueWithOptions(0xE6u, 0x26uLL, a3, a4, a2, byte_140E0E9DC);
    }
  }
  else if ( v10 >= 0 && AdapterInformationInternal )
  {
    _InterlockedIncrement((volatile signed __int32 *)&AdapterInformationInternal[12].Blink + 1);
  }
  return (unsigned int)v10;
}
