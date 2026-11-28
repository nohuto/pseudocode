/*
 * XREFs of ?ContextSensitiveHelp@CTrackPopupBar@@WHI@EAAJH@Z @ 0x18055F020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrackPopupBar::ContextSensitiveHelp(__int64 a1)
{
  return CPropertyThumbnailHandler::IsDirty((const IID *const)(a1 - 120));
}
