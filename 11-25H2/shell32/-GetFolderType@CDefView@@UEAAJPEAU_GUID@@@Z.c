/*
 * XREFs of ?GetFolderType@CDefView@@UEAAJPEAU_GUID@@@Z @ 0x1802E6680
 * Callers:
 *     <none>
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::GetFolderType(CDefView *this, struct _GUID *a2)
{
  IUnknown **v2; // rcx
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax

  *a2 = *(struct _GUID *)((char *)this + 184);
  v2 = (IUnknown **)*((_QWORD *)this + 76);
  if ( v2 )
  {
    lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v2)[3].lpVtbl;
    if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v2, 0x5Eu, 0LL, (unsigned __int16 **)a2);
    else
      lpVtbl(v2, 94u, 0LL, (unsigned __int16 **)a2);
  }
  return 0LL;
}
