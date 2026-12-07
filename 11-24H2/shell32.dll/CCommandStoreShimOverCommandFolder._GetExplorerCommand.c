/*
 * XREFs of ?_GetExplorerCommand@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIExplorerCommand@@@Z
 * Callers:
 *     ?Execute@CCommandStoreShimOverCommandFolder@@UEAAJXZ
 *     ?GetState@CCommandStoreShimOverCommandFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callees:
 *     ?_GetDefaultCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z
 *     ?_GetExplorerCommandFromFolderViewCB@CCommandStoreShimOverCommandFolder@@AEAAJPEAUIShellFolder@@PEAUIShellView@@PEAPEAUIExplorerCommand@@@Z
 *     ?_GetSpecifiedCommandFolderAndView@CCommandStoreShimOverCommandFolder@@AEAAJPEAPEAUIShellFolder@@PEAPEAUIShellView@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CCommandStoreShimOverCommandFolder::_GetExplorerCommand(
        CCommandStoreShimOverCommandFolder *this,
        struct IExplorerCommand **a2)
{
  struct IShellFolder *v4; // rdx
  int SpecifiedCommandFolderAndView; // ebx
  struct IShellView *v7; // [rsp+20h] [rbp-28h] BYREF
  struct IShellFolder *v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  SpecifiedCommandFolderAndView = CCommandStoreShimOverCommandFolder::_GetSpecifiedCommandFolderAndView(this, &v8, &v7);
  if ( SpecifiedCommandFolderAndView < 0 )
  {
    SpecifiedCommandFolderAndView = CCommandStoreShimOverCommandFolder::_GetDefaultCommandFolderAndView(
                                      (IUnknown **)this,
                                      &v8,
                                      &v7);
  }
  if ( SpecifiedCommandFolderAndView >= 0 )
  {
    SpecifiedCommandFolderAndView = CCommandStoreShimOverCommandFolder::_GetExplorerCommandFromFolderViewCB(
                                      this,
                                      v4,
                                      (IUnknown *)v7,
                                      a2);
  }
  if ( v7 )
  {
    ((void (__fastcall *)(struct IShellView *))v7->lpVtbl->Release)(v7);
  }
  if ( v8 )
  {
    ((void (__fastcall *)(struct IShellFolder *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)SpecifiedCommandFolderAndView;
}
