/*
 * XREFs of ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048A724
 * Callers:
 *     AddLinkPage @ 0x18048C7F0 (AddLinkPage.c)
 * Callees:
 *     DisplayNameOfW @ 0x180071D30 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetUInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAK@Z @ 0x180324998 (-GetUInt32Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ShouldAddLinkPage(const ITEMIDLIST *a1)
{
  unsigned int IsLnk; // ebx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v5[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v6[264]; // [rsp+50h] [rbp-B0h] BYREF

  IsLnk = 0;
  ppidlLast = 0LL;
  ppv = 0LL;
  if ( SHBindToParent(a1, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &ppv, &ppidlLast) >= 0 )
  {
    if ( DisplayNameOfW((__int64)ppv, ppidlLast, 0x8000u, v6, 0x104u) < 0 || (IsLnk = PathIsLnk(v6)) == 0 )
    {
      v5[0] = 0;
      if ( (int)GetUInt32Property(
                  (struct IShellFolder2 *)ppv,
                  (const struct _ITEMID_CHILD *)ppidlLast,
                  &PKEY_FileReparsePointTag,
                  v5) >= 0
        && v5[0] == -1610612724 )
      {
        IsLnk = 1;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return IsLnk;
}
