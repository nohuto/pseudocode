/*
 * XREFs of ?GetFolderType@CDefView@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::GetFolderType(CDefView *this, struct _GUID *a2)
{
  struct IUnknown *v2; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax

  *a2 = *(struct _GUID *)((char *)this + 184);
  v2 = (struct IUnknown *)*((_QWORD *)this + 76);
  if ( v2 )
  {
    QueryInterface = v2->lpVtbl[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
    {
      CBaseShellFolderViewCB::MessageSFVCB(v2, 94LL, 0LL, (unsigned __int16 **)a2);
    }
    else
    {
      ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, struct _GUID *))QueryInterface)(v2, 94LL, 0LL, a2);
    }
  }
  return 0LL;
}
