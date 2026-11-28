/*
 * XREFs of ?HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ @ 0x1802A6CA8
 * Callers:
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x1802A80D0 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x180353ACC (-CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z.c)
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
