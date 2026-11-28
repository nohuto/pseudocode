/*
 * XREFs of ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x18012C774
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18012EBE0 (-Invoke@CScreenshotDataProviderHandler@@UEAAJPEAUIDataProviderRequest@DataTransfer@ApplicationMo.c)
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z @ 0x180157A84 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z.c)
 *     ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x180158674 (-_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V-$ComPtr@U-$IVector.c)
 *     ?_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x180158940 (-_AddPinUnpinVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V-$ComPtr@U-$IVector@P.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(HSTRING *string, PCWSTR sourceString)
{
  if ( WindowsCreateStringReference(sourceString, 0x1Bu, (HSTRING_HEADER *)(string + 1), string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
