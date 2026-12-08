/*
 * XREFs of VfMapTransferEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     INCREASE_MAPPED_TRANSFER_BYTE_COUNT
 *     VERIFY_BUFFER_LOCKED
 *     VF_ASSERT_MAX_IRQL
 *     VfReportIssueWithOptions
 *     ViCheckAdapterBuffers
 *     ViCheckMdlLength
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 *     ViHalPreprocessOptions
 */

__int64 __fastcall VfMapTransferEx(
        ULONG_PTR a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int64 a4,
        int a5,
        unsigned int *a6)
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
    VF_ASSERT_MAX_IRQL();
    VERIFY_BUFFER_LOCKED((ULONG_PTR)a2);
    ViCheckAdapterBuffers((__int64)AdapterInformationInternal);
    v11 = ViCheckMdlLength((PMDL)a2, a4, *a6);
    if ( v11 )
    {
      v12 = v11;
      ViHalPreprocessOptions(
        byte_140E0E9E8,
        (__int64 *)"The provided MDL is not sufficient to satisfy the requested length",
        36LL,
        v11,
        0LL,
        0LL);
      VfReportIssueWithOptions(0xE6u, 0x24uLL, v12, 0LL, 0LL, byte_140E0E9E8);
    }
  }
  v13 = guard_dispatch_icall_no_overrides(RealDmaAdapter);
  v14 = v13;
  if ( AdapterInformationInternal && v13 >= 0 )
  {
    INCREASE_MAPPED_TRANSFER_BYTE_COUNT((__int64)AdapterInformationInternal, *a6, 1);
  }
  return v14;
}
