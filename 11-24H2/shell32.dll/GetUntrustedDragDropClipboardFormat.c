/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ
 * Callers:
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z
 * Callees:
 *     <none>
 */

UINT GetUntrustedDragDropClipboardFormat(void)
{
  UINT result; // eax

  result = (unsigned __int16)word_180747980;
  if ( !word_180747980 )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_180747980 = result;
  }
  return result;
}
