/*
 * XREFs of ?_OnSizeChanged@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_OnSizeChanged(CDefView *this, HWND a2)
{
  HWND v3; // rcx
  struct IUnknown *v4; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  Rect = 0LL;
  GetClientRect(a2, &Rect);
  v3 = (HWND)*((_QWORD *)this + 91);
  if ( v3 )
  {
    SetWindowPos(v3, 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, 0x14u);
  }
  v4 = (struct IUnknown *)*((_QWORD *)this + 116);
  if ( v4 )
  {
    QueryInterface = v4->lpVtbl[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
    {
      CBaseShellFolderViewCB::MessageSFVCB(v4, 57LL, 0LL, 0LL);
    }
    else
    {
      ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD))QueryInterface)(v4, 57LL, 0LL);
    }
  }
  return 1LL;
}
