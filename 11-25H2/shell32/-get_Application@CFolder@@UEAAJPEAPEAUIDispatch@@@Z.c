/*
 * XREFs of ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180563290
 * Callers:
 *     ?get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z @ 0x18055DD40 (-get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1805603F0 (-get_Application@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItemsMultiLevel@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180561920 (-get_Application@CFolderItemsMultiLevel@@UEAAJPEAPEAUIDispatch@@@Z.c)
 *     ?get_Application@CFolderItems@@UEAAJPEAPEAUIDispatch@@@Z @ 0x180564870 (-get_Application@CFolderItems@@UEAAJPEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     CShellDispatch_CreateInstance @ 0x18055D390 (CShellDispatch_CreateInstance.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x1805637C0 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolder::get_Application(IUnknown **this, struct IDispatch **a2)
{
  IUnknown **v5; // rbx

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  v5 = this + 17;
  if ( !this[17]
    && !*((_DWORD *)this + 6)
    && (int)CShellDispatch_CreateInstance(0LL, &GUID_00020400_0000_0000_c000_000000000046, (void **)this + 17) >= 0 )
  {
    IUnknown_SetSite(*v5, this[11]);
    if ( *((_DWORD *)this + 6) )
      MakeSafeForScripting(v5);
  }
  if ( *v5 )
    return ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IDispatch **))(*v5)->lpVtbl->QueryInterface)(
             *v5,
             &GUID_00020400_0000_0000_c000_000000000046,
             a2);
  else
    return 2147500037LL;
}
