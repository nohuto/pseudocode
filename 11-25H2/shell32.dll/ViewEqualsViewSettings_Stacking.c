/*
 * XREFs of ?ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ViewEqualsViewSettings_Stacking(IUnknown *a1, struct ITopViewDescription *a2)
{
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-40h] BYREF
  PROPERTYKEY v5; // [rsp+28h] [rbp-38h] BYREF
  struct _tagpropertykey v6; // [rsp+40h] [rbp-20h] BYREF

  ppidl = 0LL;
  memset(&v6, 0, sizeof(v6));
  v5 = PKEY_Null;
  if ( SHGetIDListFromObject(a1, &ppidl) >= 0 )
  {
    GetStackedKeyFromIDList(ppidl, 0LL, &v6);
    ILFree(ppidl);
  }
  (*(void (__fastcall **)(struct ITopViewDescription *, PROPERTYKEY *))(*(_QWORD *)a2 + 152LL))(a2, &v5);
  return operator==((__int64)&v6, (__int64)&v5);
}
