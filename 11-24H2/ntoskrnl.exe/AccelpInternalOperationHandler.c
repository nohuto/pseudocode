/*
 * XREFs of AccelpInternalOperationHandler
 * Callers:
 *     AccelBuildDescriptorMemoryCompress
 *     AccelBuildDescriptorMemoryDecompress
 *     AccelBuildDescriptorMemoryFill
 *     AccelBuildDescriptorNop
 *     AccelGetStatusFromCompletionRecord
 *     AccelInitializeCompressionWorkspace
 *     AccelpBuildDescriptorComputeHistogram
 *     AccelQueryCompletionInformation
 *     AccelQueryDescriptorSize
 *     AccelSubmitWorkAsync
 *     AccelWaitForWorkCompletion
 * Callees:
 *     AccelpSiovInternalOperationHandler
 */

__int64 __fastcall AccelpInternalOperationHandler(__int64 a1, unsigned int *a2)
{
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL) + 184LL) == 1 )
  {
    return AccelpSiovInternalOperationHandler(a1, a2);
  }
  else
  {
    return 3221225659LL;
  }
}
