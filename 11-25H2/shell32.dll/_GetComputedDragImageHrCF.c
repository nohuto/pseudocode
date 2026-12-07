/*
 * XREFs of ?_GetComputedDragImageHrCF@@YAGXZ
 * Callers:
 *     ?_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ
 *     ?ComputeDragImage@CDragDropHelper@@CAJPEAX@Z
 *     ?QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z
 *     StoreComputedDragImage
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageHrCF(void)
{
  UINT result; // eax

  result = dword_1807622CC;
  if ( !dword_1807622CC )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImageHr");
    dword_1807622CC = result;
  }
  return result;
}
