/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ @ 0x18028F9A4
 * Callers:
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1800F5AC0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801E3D54 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     StoreComputedDragImage @ 0x18028EBE0 (StoreComputedDragImage.c)
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_1807622E4;
  if ( !dword_1807622E4 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_1807622E4 = result;
  }
  return result;
}
