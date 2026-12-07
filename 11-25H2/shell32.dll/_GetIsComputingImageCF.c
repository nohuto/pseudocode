/*
 * XREFs of ?_GetIsComputingImageCF@@YAGXZ
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ
 *     ?ComputeDragImage@CDragDropHelper@@CAJPEAX@Z
 *     ?QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
 *     StoreComputedDragImage
 *     wil::details::lambda_call__lambda_445cf72e4b48937957abe386c009d5da___::_lambda_call__lambda_445cf72e4b48937957abe386c009d5da___
 * Callees:
 *     <none>
 */

UINT _GetIsComputingImageCF(void)
{
  UINT result; // eax

  result = dword_1807622E0;
  if ( !dword_1807622E0 )
  {
    result = RegisterClipboardFormatW(L"IsComputingImage");
    dword_1807622E0 = result;
  }
  return result;
}
