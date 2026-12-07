/*
 * XREFs of ?_GetUsingDefaultDragImageCF@@YAGXZ
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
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
