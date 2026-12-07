/*
 * XREFs of ?get_Application@CFolder@@UEAAJPEAPEAUIDispatch@@@Z
 * Callers:
 *     ?get_Application@CFolderItem@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?get_Application@CFolderItems@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?get_Application@CFolderItemsMultiLevel@@UEAAJPEAPEAUIDispatch@@@Z
 *     ?get_Application@CShellFolderView@@UEAAJPEAPEAUIDispatch@@@Z
 * Callees:
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CShellDispatch_CreateInstance
 */

__int64 __fastcall CFolder::get_Application(IUnknown **this, struct IDispatch **a2)
{
  IUnknown **v5; // rbx
  const struct _GUID *v6; // rdx
  const struct _GUID *v7; // r8

  if ( !a2 )
  {
    return 2147942487LL;
  }
  *a2 = 0LL;
  v5 = this + 17;
  if ( !this[17]
    && !*((_DWORD *)this + 6)
    && (int)CShellDispatch_CreateInstance(0LL, &GUID_00020400_0000_0000_c000_000000000046, (void **)this + 17) >= 0 )
  {
    IUnknown_SetSite(*v5, this[11]);
    if ( *((_DWORD *)this + 6) )
    {
      MakeSafeForScripting(v5, v6, v7);
    }
  }
  if ( *v5 )
  {
    return ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IDispatch **))(*v5)->lpVtbl->QueryInterface)(
             *v5,
             &GUID_00020400_0000_0000_c000_000000000046,
             a2);
  }
  else
  {
    return 2147500037LL;
  }
}
