/*
 * XREFs of ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804011A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z @ 0x180164DBC (-_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerLis.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z @ 0x1804038FC (-_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z @ 0x180403A94 (-_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z.c)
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
