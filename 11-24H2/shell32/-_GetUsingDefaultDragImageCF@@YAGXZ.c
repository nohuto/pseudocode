/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x180233710
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801987B8 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18028FDC0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetUsingDefaultDragImageCF(void)
{
  UINT result; // eax

  result = dword_180747198;
  if ( !dword_180747198 )
  {
    result = RegisterClipboardFormatW(L"UsingDefaultDragImage");
    dword_180747198 = result;
  }
  return result;
}
