/*
 * XREFs of GetRootLibraryFromItem @ 0x180081FEC
 * Callers:
 *     GetRootLibraryFromItemOrSearch @ 0x180080B50 (GetRootLibraryFromItemOrSearch.c)
 *     ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x180082308 (-IsFilteredSet@@YAHPEAUIShellItem@@@Z.c)
 *     ?_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem@@@Z @ 0x180312D50 (-_GetSpecialByFolderNavigationTarget@CTopViewSubCommand@@AEAAJPEAUIFolderView@@PEAPEAUIShellItem.c)
 * Callees:
 *     ?_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1801952D0 (-_ConvertToViewResultItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetRootLibraryFromItem(IUnknown *a1, IUnknown **a2)
{
  IUnknown v3; // rax
  void (*i)(void); // rax
  const struct _GUID *v5; // r8
  unsigned int v6; // ebx
  IUnknown *ppunk; // [rsp+40h] [rbp+10h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp+18h] BYREF
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF

  *a2 = 0LL;
  v3.lpVtbl = a1->lpVtbl;
  ppunk = a1;
  for ( i = (void (*)(void))v3.lpVtbl->AddRef; ; i = (void (*)(void))punk->lpVtbl->Release )
  {
    i();
    if ( *a2 )
      break;
    v10 = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))ppunk->lpVtbl[1].QueryInterface)(
           ppunk,
           0LL,
           &BHID_SFObject,
           &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
           &v10) >= 0 )
    {
      punk = 0LL;
      if ( (int)_ConvertToViewResultItem((struct IShellItem *)ppunk, 1, v5, (void **)&punk) >= 0 )
      {
        IUnknown_Set(&ppunk, punk);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      IUnknown_Set(a2, ppunk);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    punk = 0LL;
    if ( ((int (__fastcall *)(IUnknown *, IUnknown **))ppunk->lpVtbl[1].AddRef)(ppunk, &punk) < 0 )
      break;
    IUnknown_Set(&ppunk, punk);
  }
  v6 = *a2 == 0LL ? 0x80004005 : 0;
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  return v6;
}
