/*
 * XREFs of RefreshBrowserLayout @ 0x1802C64D0
 * Callers:
 *     CommitLibraryChanges @ 0x18052176C (CommitLibraryChanges.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     EnumShellBrowsers @ 0x180535390 (EnumShellBrowsers.c)
 */

__int64 __fastcall RefreshBrowserLayout(IUnknown *a1)
{
  HRESULT v1; // ebx
  _QWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST v5; // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+44h] [rbp-14h]

  ppidl = 0LL;
  v1 = SHGetIDListFromObject(a1, &ppidl);
  if ( v1 >= 0 )
  {
    v6 = 0;
    v5 = ppidl;
    v7 = 0;
    v3[0] = _RefreshView;
    v3[1] = &v5;
    v1 = EnumShellBrowsers(RunWindowCallback, v3);
    ILFree(ppidl);
  }
  return (unsigned int)v1;
}
