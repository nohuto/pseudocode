/*
 * XREFs of ?GetPromptHandlerList@CAutoplayContentHandler@@UEAAJPEAPEAUIAutoplayHandlerList@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAutoplayContentHandler::GetPromptHandlerList(
        CAutoplayContentHandler *this,
        struct IAutoplayHandlerList **a2)
{
  struct _FILETIME v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  return CAutoplayContentHandler::_GetAutoplayHandlerList(this, 0, &v3, a2);
}
