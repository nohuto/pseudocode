/*
 * XREFs of ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x180019D50
 * Callers:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18001A0F4 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1801127E0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180136BE0 (-UIActivate@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_OnDeactivate(CDefView *this)
{
  __int64 v2; // rdi
  IUnknown **v3; // rcx
  unsigned __int16 **v4; // r9
  __int64 (__fastcall *lpVtbl)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **); // rax

  if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 )
  {
    v2 = *((_QWORD *)this + 80);
    if ( v2 )
    {
      if ( *((_QWORD *)this + 94) )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*((_QWORD *)this + 80));
        v3 = (IUnknown **)*((_QWORD *)this + 116);
        if ( v3 )
        {
          v4 = (unsigned __int16 **)*((_QWORD *)this + 94);
          lpVtbl = (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v3)[3].lpVtbl;
          if ( lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v3, 0x1Cu, 0LL, v4);
          else
            lpVtbl(v3, 28u, 0LL, v4);
        }
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, 0LL, 0LL, 0LL);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 56LL))(v2, *((_QWORD *)this + 94));
        DestroyMenu(*((HMENU *)this + 94));
        *((_QWORD *)this + 94) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
      }
    }
  }
  *((_DWORD *)this + 186) = 0;
  return 1LL;
}
