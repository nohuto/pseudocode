/*
 * XREFs of ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption
 */

__int64 __fastcall CProperTreeHost::OnAfterExpand(CProperTreeHost *this, IUnknown *a2)
{
  IUnknown **v2; // rbx
  const struct _GUID *v5; // rdx
  const struct _GUID *v7; // r8
  int v8; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v9; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v10; // [rsp+40h] [rbp-10h] BYREF

  v2 = (IUnknown **)((char *)this - 336);
  if ( *((_QWORD *)this + 14) )
  {
    SendPerfSQMNavPaneAction((CProperTreeHost *)((char *)this - 336), 1);
  }
  if ( !(unsigned int)ShouldNavPaneContextMenuShowExpandToCurrentFolderOption() )
  {
    v10 = 0LL;
    if ( (int)CProperTreeHost::_GetViewItem(v2, v5, (void **)&v10) >= 0 )
    {
      v9 = 0LL;
      if ( (int)_ConvertToNavigationItem((IUnknown *)v10, 0, v7, (void **)&v9) >= 0 )
      {
        v8 = 0;
        if ( (int)CompareItems(a2, (IUnknown *)v9, (enum COMPARE_ITEMS_RESULT *)&v8) >= 0 && (v8 & 8) != 0 )
        {
          (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 10) + 88LL))(
            *((_QWORD *)this + 10),
            v9,
            16LL,
            16LL);
        }
        ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
      }
      ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
    }
  }
  return 0LL;
}
