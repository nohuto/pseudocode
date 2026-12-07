/*
 * XREFs of ?GetPromptHandlerList@CAutoplayDeviceHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 * Callers:
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAutoplayDeviceHandler::GetPromptHandlerList(
        CAutoplayDeviceHandler *this,
        struct IAutoplayHandlerList **a2)
{
  struct _FILETIME v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  return CAutoplayDeviceHandler::_GetAutoplayHandlerList(this, 0, &v3, a2);
}
