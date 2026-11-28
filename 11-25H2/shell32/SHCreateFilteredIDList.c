/*
 * XREFs of SHCreateFilteredIDList @ 0x18053F788
 * Callers:
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802F24C8 (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     SHSetPropertyFilter @ 0x18053F8CC (SHSetPropertyFilter.c)
 *     AppendFolderFiltersToIDList @ 0x18053FB6C (AppendFolderFiltersToIDList.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x1800D7ECC (SHFullIDListFromFolderAndRelativeItem.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHCreateFilteredIDList(IShellFolder *psf, __int64 a2, __int64 a3, int a4, IUnknown *a5)
{
  struct _ITEMIDLIST_ABSOLUTE **v5; // r15
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // rsi
  __int64 v10; // rdi

  v5 = (struct _ITEMIDLIST_ABSOLUTE **)a5;
  a5 = 0LL;
  v7 = a4;
  *v5 = 0LL;
  v8 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, IUnknown **))psf->lpVtbl->QueryInterface)(
         psf,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &a5);
  if ( v8 >= 0 )
  {
    if ( (_DWORD)v7 )
    {
      v9 = v7;
      v10 = 0LL;
      while ( v10 < v9 )
      {
        ILFree(0LL);
        v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))a5->lpVtbl[6].Release)(
               a5,
               *(_QWORD *)(a3 + 8 * v10++),
               2LL);
        if ( v8 < 0 )
          goto LABEL_9;
      }
      v8 = SHFullIDListFromFolderAndRelativeItem(a5, 0LL, v5);
    }
    else
    {
      v8 = -2147024809;
    }
LABEL_9:
    ILFree(0LL);
    SafeRelease<IViewSettings>((__int64 *)&a5);
  }
  return (unsigned int)v8;
}
