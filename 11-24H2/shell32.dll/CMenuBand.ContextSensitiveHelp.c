/*
 * XREFs of ?ContextSensitiveHelp@CMenuBand@@WFA@EAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDirty@CPropertyThumbnailHandler@@UEAAJXZ
 */

HRESULT __fastcall CMenuBand::ContextSensitiveHelp(__int64 a1)
{
  return CPropertyThumbnailHandler::IsDirty((const IID *const)(a1 - 80));
}
