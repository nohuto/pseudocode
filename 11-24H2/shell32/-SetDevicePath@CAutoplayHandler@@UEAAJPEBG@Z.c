/*
 * XREFs of ?SetDevicePath@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1803FAF20
 * Callers:
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x18016CA04 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x180222114 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x1803FB180 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayHandler::SetDevicePath(LPVOID *this, const unsigned __int16 *a2)
{
  char **v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = (char **)(this + 11);
  CoTaskMemFree(this[11]);
  return _AllocString<CTCoAllocPolicy>(v5, v4, a2, v2);
}
