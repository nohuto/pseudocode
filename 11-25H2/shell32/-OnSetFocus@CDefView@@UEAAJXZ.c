/*
 * XREFs of ?OnSetFocus@CDefView@@UEAAJXZ @ 0x1802EB650
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::OnSetFocus(CDefView *this)
{
  IUnknown **v1; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax

  v1 = (IUnknown **)*((_QWORD *)this + 73);
  if ( v1 )
  {
    lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v1)[3].lpVtbl;
    if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v1, 0x12u, 0LL, 0LL);
    else
      ((void (__fastcall *)(IUnknown **, __int64, _QWORD))lpVtbl)(v1, 18LL, 0LL);
  }
  return 0LL;
}
