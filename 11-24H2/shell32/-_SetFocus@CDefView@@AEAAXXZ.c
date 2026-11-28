/*
 * XREFs of ?_SetFocus@CDefView@@AEAAXXZ @ 0x18013F03C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3C78 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x18013ECC0 (-UIActivate@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_ViewWindowSetFocus@CDefView@@AEAAXXZ @ 0x18013F10C (-_ViewWindowSetFocus@CDefView@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_SetFocus(CDefView *this)
{
  unsigned int v2; // edi
  IUnknown **v3; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  SHORT KeyState; // bx
  SHORT v6; // ax

  v2 = 0;
  v3 = (IUnknown **)*((_QWORD *)this + 116);
  if ( v3 )
  {
    lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v3)[3].lpVtbl;
    if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v3, 0x12u, 0LL, 0LL);
    else
      lpVtbl(v3, 18u, 0LL, 0LL);
  }
  if ( *((_QWORD *)this + 162) && (*((_DWORD *)this + 222) & 0x40000) != 0 )
  {
    CDefView::_ViewWindowSetFocus(this);
    KeyState = GetKeyState(16);
    v6 = GetKeyState(17);
    if ( KeyState >= 0 || v6 < 0 )
      v2 = 1;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 162) + 88LL))(*((_QWORD *)this + 162), v2);
  }
}
