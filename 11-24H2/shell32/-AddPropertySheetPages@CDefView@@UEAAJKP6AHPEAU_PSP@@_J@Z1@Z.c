/*
 * XREFs of ?AddPropertySheetPages@CDefView@@UEAAJKP6AHPEAU_PSP@@_J@Z1@Z @ 0x1802D98A0
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800A3D00 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::AddPropertySheetPages(
        CDefView *this,
        unsigned int a2,
        int (*a3)(struct _PSP *, __int64),
        __int64 a4)
{
  IUnknown **v4; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax
  __int64 v7[3]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (IUnknown **)*((_QWORD *)this + 116);
  v7[0] = a2;
  v7[1] = (__int64)a3;
  v7[2] = a4;
  if ( v4 )
  {
    lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v4)[3].lpVtbl;
    if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v4, 0x2Fu, 0LL, (unsigned __int16 **)v7);
    else
      lpVtbl(v4, 47u, 0LL, (unsigned __int16 **)v7);
  }
  return 0LL;
}
