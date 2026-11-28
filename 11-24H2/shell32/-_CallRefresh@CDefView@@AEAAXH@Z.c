/*
 * XREFs of ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x1800C2F14
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800C2F98 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x1801BDD30 (-_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_CallRefresh(CDefView *this, int a2)
{
  struct _GUID *v2; // rdi
  IUnknown **v4; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax

  v2 = (struct _GUID *)a2;
  if ( a2 )
    IUnknown_Exec(*((_QWORD *)this + 78), 0LL, 22LL, 0LL, 0LL, 0LL);
  v4 = (IUnknown **)*((_QWORD *)this + 116);
  if ( v4 )
  {
    lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v4)[3].lpVtbl;
    if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v4, 0x11u, v2, 0LL);
    else
      ((void (__fastcall *)(IUnknown **, __int64, struct _GUID *))lpVtbl)(v4, 17LL, v2);
  }
}
