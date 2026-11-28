/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x18004B954
 * Callers:
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x18002B8B4 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18004B750 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 * Callees:
 *     <none>
 */

UINT GetUntrustedDragDropClipboardFormat(void)
{
  UINT result; // eax

  result = (unsigned __int16)word_180762DB8;
  if ( !word_180762DB8 )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_180762DB8 = result;
  }
  return result;
}
