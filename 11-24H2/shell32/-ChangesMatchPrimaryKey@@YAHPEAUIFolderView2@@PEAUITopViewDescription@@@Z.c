/*
 * XREFs of ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18031097C
 * Callers:
 *     SaveTopViewSettings @ 0x180313110 (SaveTopViewSettings.c)
 * Callees:
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x18009C8E4 (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180130EF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1803121FC (-ViewEqualsViewSettings_SortColumns@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ChangesMatchPrimaryKey(IUnknown *a1, struct ITopViewDescription *a2)
{
  struct IFolderView2Vtbl *lpVtbl; // rax
  unsigned int v5; // ebx
  __int64 v6; // rax
  LPITEMIDLIST ppidl[2]; // [rsp+20h] [rbp-29h] BYREF
  int v9; // [rsp+30h] [rbp-19h] BYREF
  struct _tagpropertykey v10; // [rsp+38h] [rbp-11h] BYREF
  __int128 v11; // [rsp+50h] [rbp+7h] BYREF
  int v12; // [rsp+60h] [rbp+17h]
  __int128 v13; // [rsp+68h] [rbp+1Fh] BYREF
  int v14; // [rsp+78h] [rbp+2Fh]

  v9 = 0;
  v12 = 0;
  lpVtbl = (struct IFolderView2Vtbl *)a1->lpVtbl;
  v5 = 1;
  v11 = 0LL;
  if ( ((int (__fastcall *)(IUnknown *, __int128 *, int *))lpVtbl->GetGroupBy)(a1, &v11, &v9) >= 0 )
  {
    memset(&v10, 0, sizeof(v10));
    *(_OWORD *)ppidl = 0LL;
    if ( !(unsigned int)operator==((__int64)&v11, (__int64)&PKEY_Null)
      && ((*(int (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *))(*(_QWORD *)a2 + 192LL))(
            a2,
            &v10) < 0
       || !(unsigned int)operator==((__int64)&v11, (__int64)&v10))
      && ((*(int (__fastcall **)(struct ITopViewDescription *, LPITEMIDLIST *))(*(_QWORD *)a2 + 88LL))(a2, ppidl) < 0
       || !_(ppidl, &TOPVIEWID_ByFolder)) )
    {
      v5 = 0;
    }
  }
  if ( v5 )
  {
    ppidl[0] = 0LL;
    memset(&v10, 0, sizeof(v10));
    if ( SHGetIDListFromObject(a1, ppidl) >= 0 )
    {
      GetStackedKeyFromIDList(ppidl[0], 0LL, &v10);
      ILFree(ppidl[0]);
    }
    v14 = 0;
    v13 = 0LL;
    if ( (unsigned int)operator==((__int64)&v10, (__int64)&PKEY_Null)
      || (*(int (__fastcall **)(struct ITopViewDescription *, __int128 *))(*(_QWORD *)a2 + 192LL))(a2, &v13) >= 0
      && (unsigned int)operator==((__int64)&v10, (__int64)&v13) )
    {
      v6 = *(_QWORD *)a2;
      LODWORD(ppidl[0]) = 0;
      v5 = 1;
      if ( (*(int (__fastcall **)(struct ITopViewDescription *, LPITEMIDLIST *))(v6 + 200))(a2, ppidl) >= 0
        && LODWORD(ppidl[0]) == 1 )
      {
        return (unsigned int)ViewEqualsViewSettings_SortColumns((struct IFolderView2 *)a1, a2);
      }
    }
    else
    {
      return 0;
    }
  }
  return v5;
}
