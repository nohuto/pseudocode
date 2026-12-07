/*
 * XREFs of ?_GetExtractedDragImageSourceCF@@YAGXZ
 * Callers:
 *     LoadDragImageSource
 *     SaveDragImageSource
 * Callees:
 *     <none>
 */

UINT _GetExtractedDragImageSourceCF(void)
{
  UINT result; // eax

  result = dword_1807622C4;
  if ( !dword_1807622C4 )
  {
    result = RegisterClipboardFormatW(L"ExtractedDragImageSource");
    dword_1807622C4 = result;
  }
  return result;
}
