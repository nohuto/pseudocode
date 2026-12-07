/*
 * XREFs of ?HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ
 * Callers:
 *     ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Windows::Internal::StringReference::HasEmbeddedNull(HSTRING *this)
{
  BOOL hasEmbedNull; // [rsp+30h] [rbp+8h] BYREF

  hasEmbedNull = 0;
  WindowsStringHasEmbeddedNull(*this, &hasEmbedNull);
  return hasEmbedNull;
}
