/*
 * XREFs of ?ContextSensitiveHelp@CMenuBand@@WFA@EAAJH@Z @ 0x180565800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMenuBand::ContextSensitiveHelp(__int64 a1)
{
  return CPropertyThumbnailHandler::IsDirty((const IID *const)(a1 - 80));
}
