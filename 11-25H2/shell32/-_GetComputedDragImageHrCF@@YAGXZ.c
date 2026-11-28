/*
 * XREFs of ?_GetComputedDragImageHrCF@@YAGXZ @ 0x18028F9D8
 * Callers:
 *     ?ComputeDragImage@CDragDropHelper@@CAJPEAX@Z @ 0x18028BC34 (-ComputeDragImage@CDragDropHelper@@CAJPEAX@Z.c)
 *     ?QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z @ 0x18028DC30 (-QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z.c)
 *     StoreComputedDragImage @ 0x18028EBE0 (StoreComputedDragImage.c)
 *     ?_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ @ 0x18028F63C (-_CompleteDragPreviewTest@CDragDropHelper@@AEAAXXZ.c)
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
