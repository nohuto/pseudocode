/*
 * XREFs of ?_GetComputedDragImageCF@@YAGXZ
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?s_ExtractThumbnailModern@CDragDropHelper@@CAJPEAX@Z
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z
 * Callees:
 *     <none>
 */

UINT _GetComputedDragImageCF(void)
{
  UINT result; // eax

  result = dword_1807471A4;
  if ( !dword_1807471A4 )
  {
    result = RegisterClipboardFormatW(L"ComputedDragImage");
    dword_1807471A4 = result;
  }
  return result;
}
