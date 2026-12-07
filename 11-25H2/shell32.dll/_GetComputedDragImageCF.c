/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
 *     StoreComputedDragImage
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
