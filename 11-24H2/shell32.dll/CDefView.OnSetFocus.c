/*
 * XREFs of ?OnSetFocus@CDefView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::OnSetFocus(CDefView *this)
{
  struct IUnknown *v1; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax

  v1 = (struct IUnknown *)*((_QWORD *)this + 73);
  if ( v1 )
  {
    QueryInterface = v1->lpVtbl[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
    {
      CBaseShellFolderViewCB::MessageSFVCB(v1, 18LL, 0LL, 0LL);
    }
    else
    {
      ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD))QueryInterface)(v1, 18LL, 0LL);
    }
  }
  return 0LL;
}
