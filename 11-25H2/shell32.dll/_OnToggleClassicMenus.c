/*
 * XREFs of ?_OnToggleClassicMenus@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetClassicMenusState@@YAJPEAUIUnknown@@PEAH@Z
 *     __security_check_cookie
 */

__int64 __fastcall _OnToggleClassicMenus(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  LPCVOID pvData; // [rsp+20h] [rbp-38h]
  int v6; // [rsp+40h] [rbp-18h] BYREF
  BOOL v7; // [rsp+44h] [rbp-14h] BYREF

  v6 = 0;
  _GetClassicMenusState(a1, &v6);
  v7 = v6 == 0;
  if ( SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"AlwaysShowMenus",
         4u,
         &v7,
         4u) )
  {
    return 2147500037LL;
  }
  LODWORD(pvData) = 1;
  return IUnknown_QueryServiceExec(
           (__int64)a1,
           (__int64)&IID_IExplorerToolbar,
           (__int64)&unk_180694450,
           15LL,
           (__int64)pvData,
           0LL,
           0LL);
}
