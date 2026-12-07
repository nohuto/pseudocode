/*
 * XREFs of ?GetDefaultHandlerLastWriteTime@CAutoplayContentHandler@@UEAAJW4AUTOPLAY_DEFAULT_TYPE@@PEBGPEAU_FILETIME@@PEAPEAG@Z
 * Callers:
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UEAAJPEBGPEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     ?_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z
 */

__int64 __fastcall CAutoplayContentHandler::GetDefaultHandlerLastWriteTime(
        __int64 a1,
        int a2,
        __int64 a3,
        struct _FILETIME *a4,
        __int64 a5)
{
  if ( !a3 )
  {
    a3 = *((_QWORD *)&unk_18060B5A0 + 5 * *(int *)(a1 + 12) + 3);
  }
  return _GetDefaultHandlerLastWriteTime(
           a2,
           *((const unsigned __int16 **)&unk_18060B5A0 + 5 * *(int *)(a1 + 12) + 2),
           a3,
           a4,
           a5);
}
