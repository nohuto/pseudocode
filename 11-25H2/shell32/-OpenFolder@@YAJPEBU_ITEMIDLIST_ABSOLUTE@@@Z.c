/*
 * XREFs of ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804CBA58
 * Callers:
 *     ?BrowseObject@CDesktopBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1804C8BD0 (-BrowseObject@CDesktopBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800BFFCC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall OpenFolder(ITEMIDLIST *a1, __int64 a2, struct IBindCtx *a3)
{
  unsigned int v4; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  v4 = 0;
  if ( (unsigned int)SHGetAttributesWithBindCtx(0LL, a1, a3, 0x20000000) )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.fMask = 1036;
    pExecInfo.nShow = 1;
    pExecInfo.lpIDList = a1;
    if ( !ShellExecuteExW(&pExecInfo) )
      return (unsigned int)ResultFromKnownLastError();
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}
