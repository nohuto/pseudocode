/*
 * XREFs of ?SetEventHandler@CAutoplayHandler@@QEAAJPEBG@Z @ 0x1803FAF9C
 * Callers:
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x18016CA04 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayHandler::SetEventHandler(LPVOID *this, const unsigned __int16 *a2)
{
  LPWSTR *v2; // rbx
  HRESULT result; // eax

  v2 = (LPWSTR *)(this + 13);
  CoTaskMemFree(this[13]);
  result = 0;
  *v2 = 0LL;
  if ( a2 )
    return SHStrDupW(a2, v2);
  return result;
}
