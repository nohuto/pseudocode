/*
 * XREFs of ?_OnDeactivate@CDefView@@AEAAHXZ
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z
 *     ?UIActivate@CDefView@@UEAAJI@Z
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_OnDeactivate(CDefView *this)
{
  __int64 v2; // rdi
  struct IUnknown *v3; // rcx
  unsigned __int16 **v4; // r9
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax

  if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 )
  {
    v2 = *((_QWORD *)this + 80);
    if ( v2 )
    {
      if ( *((_QWORD *)this + 94) )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*((_QWORD *)this + 80));
        v3 = (struct IUnknown *)*((_QWORD *)this + 116);
        if ( v3 )
        {
          v4 = (unsigned __int16 **)*((_QWORD *)this + 94);
          QueryInterface = v3->lpVtbl[1].QueryInterface;
          if ( (char *)QueryInterface == (char *)CBaseShellFolderViewCB::MessageSFVCB )
          {
            CBaseShellFolderViewCB::MessageSFVCB(v3, 28LL, 0LL, v4);
          }
          else
          {
            ((void (__fastcall *)(struct IUnknown *, __int64, _QWORD, unsigned __int16 **))QueryInterface)(
              v3,
              28LL,
              0LL,
              v4);
          }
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
