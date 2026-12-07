/*
 * XREFs of ?_CallRefresh@CDefView@@AEAAXH@Z
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ
 *     ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_CallRefresh(CDefView *this, int a2)
{
  struct _GUID *v2; // rdi
  struct IUnknown *v4; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax

  v2 = (struct _GUID *)a2;
  if ( a2 )
  {
    IUnknown_Exec(*((_QWORD *)this + 78), 0LL, 22LL, 0LL, 0LL, 0LL);
  }
  v4 = (struct IUnknown *)*((_QWORD *)this + 116);
  if ( v4 )
  {
    QueryInterface = v4->lpVtbl[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
    {
      CBaseShellFolderViewCB::MessageSFVCB(v4, 17LL, v2, 0LL);
    }
    else
    {
      ((void (__fastcall *)(struct IUnknown *, __int64, struct _GUID *))QueryInterface)(v4, 17LL, v2);
    }
  }
}
