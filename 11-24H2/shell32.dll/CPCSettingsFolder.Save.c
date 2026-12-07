/*
 * XREFs of ?Save@CPCSettingsFolder@@WBA@EAAJPEAUIPropertyBag@@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDirty@CPropertyThumbnailHandler@@UEAAJXZ
 */

HRESULT __fastcall CPCSettingsFolder::Save(__int64 a1)
{
  return CPropertyThumbnailHandler::IsDirty((const IID *const)(a1 - 16));
}
