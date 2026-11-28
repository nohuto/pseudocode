/*
 * XREFs of PropVariantClear_0 @ 0x180113353
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x18028670C (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x180372C48 (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PropVariantClear_0(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
