/*
 * XREFs of ?GetNewlyInstalledHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnforceDefaultHandlerCannotAlsoBeNew@@YAJPEBGPEAUIAutoplayHandlerList@@@Z
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     ?_GetDefaultHandlerLastWriteTime@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG1PEAU_FILETIME@@PEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAutoplayDeviceHandler::GetNewlyInstalledHandlerList(
        const unsigned __int16 **this,
        struct IAutoplayHandlerList **ppv)
{
  int AutoplayHandlerList; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  struct _FILETIME v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = 0LL;
  pv = 0LL;
  AutoplayHandlerList = _GetDefaultHandlerLastWriteTime(1, this[2], 0LL, &v7, (__int64)&pv);
  if ( AutoplayHandlerList >= 0 )
  {
    AutoplayHandlerList = CAutoplayDeviceHandler::_GetAutoplayHandlerList((CAutoplayDeviceHandler *)this, 1, &v7, ppv);
    if ( AutoplayHandlerList >= 0 )
    {
      _EnforceDefaultHandlerCannotAlsoBeNew((const unsigned __int16 *)pv, *ppv);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)AutoplayHandlerList;
}
