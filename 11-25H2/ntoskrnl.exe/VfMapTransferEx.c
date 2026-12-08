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
        unsigned int *a6,
        char a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11)
{
  __int64 RealDmaAdapter; // r15
  struct _LIST_ENTRY *AdapterInformationInternal; // rdi
  unsigned int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v22; // [rsp+20h] [rbp-68h]

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  AdapterInformationInternal = ViGetAdapterInformationInternal(a1, 1);
  if ( AdapterInformationInternal )
  {
    VF_ASSERT_MAX_IRQL();
    VERIFY_BUFFER_LOCKED((ULONG_PTR)a2);
    ViCheckAdapterBuffers((__int64)AdapterInformationInternal);
    v17 = ViCheckMdlLength((PMDL)a2, a4, *a6);
    if ( v17 )
    {
      v18 = v17;
      ViHalPreprocessOptions(
        byte_140E0EABC,
        (__int64 *)"The provided MDL is not sufficient to satisfy the requested length",
        36LL,
        v17,
        0LL,
        0LL);
      VfReportIssueWithOptions(0xE6u, 0x24uLL, v18, 0LL, 0LL, byte_140E0EABC);
    }
  }
  LODWORD(v22) = a5;
  v19 = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, a3, a4, v22, a6, a7, a8, a9, a10, a11);
  v20 = v19;
  if ( AdapterInformationInternal && v19 >= 0 )
  {
    INCREASE_MAPPED_TRANSFER_BYTE_COUNT((__int64)AdapterInformationInternal, *a6, 1);
  }
  return v20;
}
