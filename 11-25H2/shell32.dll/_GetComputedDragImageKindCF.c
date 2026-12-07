/*
 * XREFs of ?_GetComputedDragImageKindCF@@YAGXZ
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z
 *     StoreComputedDragImage
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageKindCF(void)
{
  UINT result; // eax

  result = dword_1807622C8;
  if ( !dword_1807622C8 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImageKind");
    dword_1807622C8 = result;
  }
  return result;
}
