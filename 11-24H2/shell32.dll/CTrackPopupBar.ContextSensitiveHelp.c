/*
 * XREFs of ?ContextSensitiveHelp@CTrackPopupBar@@WHI@EAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDirty@CPropertyThumbnailHandler@@UEAAJXZ
 */

HRESULT __fastcall CTrackPopupBar::ContextSensitiveHelp(__int64 a1)
{
  return CPropertyThumbnailHandler::IsDirty((const IID *const)(a1 - 120));
}
