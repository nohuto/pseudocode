/*
 * XREFs of EtwpCovSampModuleNameInfoCleanup
 * Callers:
 *     EtwpCoverageSamplerQuery
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampModuleCleanup
 * Callees:
 *     ExFreePool
 *     FsRtlReleaseFileNameInformation
 */

void __fastcall EtwpCovSampModuleNameInfoCleanup(__int64 *a1)
{
  __int64 v1; // rax
  void *v3; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = (void *)(v1 & 0xFFFFFFFFFFFFFFF8uLL);
    if ( (v1 & 1) != 0 )
    {
      FsRtlReleaseFileNameInformation((__int64)v3);
    }
    else if ( v3 )
    {
      ExFreePool(v3);
    }
    *a1 = 0LL;
  }
}
