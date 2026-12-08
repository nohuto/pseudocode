/*
 * XREFs of VfBuildScatterGatherListEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DECREMENT_SCATTER_GATHER_LISTS
 *     VERIFY_BUFFER_LOCKED
 *     VF_ASSERT_IRQL
 *     VfReportIssueWithOptions
 *     ViCheckMdlLength
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 */

__int64 __fastcall VfBuildScatterGatherListEx(
        ULONG_PTR a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  __int64 RealDmaAdapter; // r15
  struct _LIST_ENTRY *AdapterInformationInternal; // rdi
  unsigned int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_IRQL(2u);
    if ( !a4 )
    {
      return 3221225485LL;
    }
    _InterlockedIncrement((volatile signed __int32 *)&AdapterInformationInternal[12].Flink + 1);
    _InterlockedIncrement((volatile signed __int32 *)&AdapterInformationInternal[12].Blink);
    VERIFY_BUFFER_LOCKED((ULONG_PTR)a4);
    v11 = ViCheckMdlLength((PMDL)a4, a5, a6);
    if ( v11 )
    {
      v12 = v11;
      ViHalPreprocessOptions(
        byte_140E0E9E4,
        (__int64 *)"The provided MDL is not sufficient to satisfy the requested length",
        36LL,
        v11,
        0LL,
        0LL);
      VfReportIssueWithOptions(0xE6u, 0x24uLL, v12, 0LL, 0LL, byte_140E0E9E4);
    }
  }
  v13 = guard_dispatch_icall_no_overrides(RealDmaAdapter);
  v14 = v13;
  if ( AdapterInformationInternal )
  {
    if ( v13 < 0 )
    {
      DECREMENT_SCATTER_GATHER_LISTS((__int64)AdapterInformationInternal);
    }
  }
  return v14;
}
