/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x18008DC64
 * Callers:
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18008DA60 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1800F2D54 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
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
