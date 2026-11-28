/*
 * XREFs of ?OnAfterExpand@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x180188AD0
 * Callers:
 *     <none>
 * Callees:
 *     ShouldNavPaneContextMenuShowExpandToCurrentFolderOption @ 0x180188BE0 (ShouldNavPaneContextMenuShowExpandToCurrentFolderOption.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180188C38 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z @ 0x1801C2A18 (-SendPerfSQMNavPaneAction@@YAJPEAVElement@DirectUI@@K@Z.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x1801CBEF8 (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802CBDD8 (-_ConvertToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProperTreeHost::OnAfterExpand(CProperTreeHost *this, struct IShellItem *a2)
{
  CProperTreeHost *v2; // rbx
  const struct _GUID *v5; // rdx
  const struct _GUID *v7; // r8
  int v8; // [rsp+30h] [rbp-20h] BYREF
  struct IShellItem *v9; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v10; // [rsp+40h] [rbp-10h] BYREF

  v2 = (CProperTreeHost *)((char *)this - 336);
  if ( *((_QWORD *)this + 14) )
    SendPerfSQMNavPaneAction((CProperTreeHost *)((char *)this - 336), 1u);
  if ( !(unsigned int)ShouldNavPaneContextMenuShowExpandToCurrentFolderOption() )
  {
    v10 = 0LL;
    if ( (int)CProperTreeHost::_GetViewItem(v2, v5, (void **)&v10) >= 0 )
    {
      v9 = 0LL;
      if ( (int)_ConvertToNavigationItem(v10, 0, v7, (void **)&v9) >= 0 )
      {
        v8 = 0;
        if ( CompareItems(a2, v9, (enum COMPARE_ITEMS_RESULT *)&v8) >= 0 && (v8 & 8) != 0 )
          (*(void (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64))(**((_QWORD **)this + 10) + 88LL))(
            *((_QWORD *)this + 10),
            v9,
            16LL,
            16LL);
        ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
      }
      ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
    }
  }
  return 0LL;
}
