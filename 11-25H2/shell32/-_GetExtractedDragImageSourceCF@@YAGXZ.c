/*
 * XREFs of ?_GetExtractedDragImageSourceCF@@YAGXZ @ 0x18028FA74
 * Callers:
 *     LoadDragImageSource @ 0x18028D904 (LoadDragImageSource.c)
 *     SaveDragImageSource @ 0x18028E360 (SaveDragImageSource.c)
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
