/*
 * XREFs of ?_SetFocus@CDefView@@AEAAXXZ
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ViewWindowSetFocus@CDefView@@AEAAXXZ
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_SetFocus(CDefView *this)
{
  unsigned int v2; // edi
  struct IUnknown *v3; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  SHORT KeyState; // bx
  SHORT v6; // ax

  v2 = 0;
  v3 = (struct IUnknown *)*((_QWORD *)this + 116);
  if ( v3 )
  {
    QueryInterface = v3->lpVtbl[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
    {
      CBaseShellFolderViewCB::MessageSFVCB(v3, 18LL, 0LL, 0LL);
    }
    else
    {
      ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, _QWORD))QueryInterface)(v3, 18LL, 0LL, 0LL);
    }
  }
  if ( *((_QWORD *)this + 162) && (*((_DWORD *)this + 222) & 0x40000) != 0 )
  {
    CDefView::_ViewWindowSetFocus(this);
    KeyState = GetKeyState(16);
    v6 = GetKeyState(17);
    if ( KeyState >= 0 || v6 < 0 )
    {
      v2 = 1;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 162) + 88LL))(*((_QWORD *)this + 162), v2);
  }
}
