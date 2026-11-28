/*
 * XREFs of ModifyOrRemoveItemFilterByIndex @ 0x18052EF24
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x1802EFC5C (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x180067BA4 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012D2B4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?DestroyCallback@?$CDPA@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAXP6AHPEAU_ITEMIDLIST_ABSOLUTE@@PEAX@Z1@Z @ 0x18028465C (-DestroyCallback@-$CDPA@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUT.c)
 *     ?ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU1@@Z @ 0x18052DFCC (-ModifyOrRemoveFilterHelper@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAUIFilterCondition@@PEAV-$CDPA@U_ITE.c)
 *     ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z @ 0x18052E6E8 (-SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV-$CDPA@U_ITEMID_CHILD@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ModifyOrRemoveItemFilterByIndex(IUnknown *a1, unsigned int a2, __int64 a3, LPCITEMIDLIST *a4)
{
  int v7; // ebx
  struct _DPA *v9; // [rsp+50h] [rbp+18h] BYREF
  LPITEMIDLIST pidl; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v9 = 0LL;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&v9, a2 + 1) )
  {
    pidl = 0LL;
    v7 = SplitAtMatchedFilter(a1, 0LL, a2, &v9, (LPCITEMIDLIST)&pidl);
    if ( v7 >= 0 )
    {
      v7 = ModifyOrRemoveFilterHelper((struct _ITEMIDLIST_ABSOLUTE *)pidl, 0LL, &v9, a4);
      ILFree(pidl);
    }
    CDPA<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::DestroyCallback(&v9);
  }
  else
  {
    v7 = -2147024882;
  }
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(&v9);
  return (unsigned int)v7;
}
