/*
 * XREFs of ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1803F8D80
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x18016C08C (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z @ 0x1803FB4DC (-_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z @ 0x1803FB674 (-_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayDeviceHandler::GetNewlyInstalledHandlerList(
        CAutoplayDeviceHandler *this,
        struct IAutoplayHandlerList **ppv)
{
  int AutoplayHandlerList; // ebx
  struct _FILETIME v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  AutoplayHandlerList = _GetDefaultHandlerLastWriteTime(1LL, *((_QWORD *)this + 2), 0LL);
  if ( AutoplayHandlerList >= 0 )
  {
    AutoplayHandlerList = CAutoplayDeviceHandler::_GetAutoplayHandlerList(this, 1, &v6, ppv);
    if ( AutoplayHandlerList >= 0 )
      _EnforceDefaultHandlerCannotAlsoBeNew(0LL, *ppv);
    CoTaskMemFree(0LL);
  }
  return (unsigned int)AutoplayHandlerList;
}
