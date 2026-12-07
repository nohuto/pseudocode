/*
 * XREFs of ?AddPropertySheetPages@CDefView@@UEAAJKP6AHPEAU_PSP@@_J@Z1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::AddPropertySheetPages(
        CDefView *this,
        unsigned int a2,
        int (*a3)(struct _PSP *, __int64),
        __int64 a4)
{
  struct IUnknown *v4; // rcx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  __int64 v7[3]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (struct IUnknown *)*((_QWORD *)this + 116);
  v7[0] = a2;
  v7[1] = (__int64)a3;
  v7[2] = a4;
  if ( v4 )
  {
    QueryInterface = v4->lpVtbl[1].QueryInterface;
    if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
    {
      CBaseShellFolderViewCB::MessageSFVCB(v4, 47LL, 0LL, (unsigned __int16 **)v7);
    }
    else
    {
      ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, __int64 *))QueryInterface)(v4, 47LL, 0LL, v7);
    }
  }
  return 0LL;
}
