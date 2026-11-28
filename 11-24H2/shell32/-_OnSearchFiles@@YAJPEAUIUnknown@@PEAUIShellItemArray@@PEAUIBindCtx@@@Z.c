/*
 * XREFs of ?_OnSearchFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AD6E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

HRESULT __fastcall _OnSearchFiles(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT result; // eax
  BOOL v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  ppidl = 0LL;
  result = SHGetIDListFromObject(a1, &ppidl);
  if ( result >= 0 )
  {
    v4 = SHFindFiles(ppidl, 0LL);
    ILFree(ppidl);
    return !v4 ? 0x80004005 : 0;
  }
  return result;
}
