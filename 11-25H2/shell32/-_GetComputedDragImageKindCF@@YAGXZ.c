/*
 * XREFs of ?_GetComputedDragImageKindCF@@YAGXZ @ 0x18028FA0C
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801E3D54 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z @ 0x18028DC30 (-QueueExtractionThread@CDragDropHelper@@AEAA_NAEBUtagSIZE@@H_N@Z.c)
 *     StoreComputedDragImage @ 0x18028EBE0 (StoreComputedDragImage.c)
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
