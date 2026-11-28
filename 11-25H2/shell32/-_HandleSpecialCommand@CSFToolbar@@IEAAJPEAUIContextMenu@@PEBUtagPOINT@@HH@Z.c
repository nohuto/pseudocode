/*
 * XREFs of ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x180584580
 * Callers:
 *     ?_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z @ 0x1805837B0 (-_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x180067360 (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z @ 0x18058589C (-_OnRename@CSFToolbar@@IEAAJPEBUtagPOINT@@H@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSFToolbar::_HandleSpecialCommand(
        IUnknown *this,
        struct IContextMenu *a2,
        const struct tagPOINT *a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v9; // r8
  WCHAR pszStr1[40]; // [rsp+20h] [rbp-78h] BYREF

  if ( (int)ContextMenu_GetCommandStringVerb(a2, a5, (char *)pszStr1, 40) >= 0 )
  {
    if ( !StrCmpICW(pszStr1, L"rename") )
      return CSFToolbar::_OnRename(this, a3, a4);
    if ( !StrCmpICW(pszStr1, L"open") )
    {
      v9 = 0LL;
      return ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))this->lpVtbl[18].AddRef)(this, a4, v9);
    }
    if ( !StrCmpICW(pszStr1, L"explore") )
    {
      v9 = 1LL;
      return ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))this->lpVtbl[18].AddRef)(this, a4, v9);
    }
  }
  return 1LL;
}
