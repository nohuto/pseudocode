/*
 * XREFs of ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18010FA94
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180018870 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x18010FCF4 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x1802F5634 (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802F7324 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_OnMenuMessage(CDefView *this, HWND a2, int a3, HMENU a4, __int64 a5)
{
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // edx
  IUnknown **v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // r8d
  __int64 v18; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h] BYREF

  v18 = 0LL;
  v8 = a3 - 43;
  if ( !v8 )
  {
    if ( *((_BYTE *)this + 1517)
      && CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 0x2Bu, (unsigned __int64)a4, a5, 0LL, 0LL)
      || *(_DWORD *)a5 != 1 )
    {
      return v18;
    }
    v13 = *(_DWORD *)(a5 + 8);
    if ( v13 - 29184 <= 0xFF )
    {
      v14 = (IUnknown **)*((_QWORD *)this + 116);
      if ( v14 )
      {
        v15 = 9LL;
        goto LABEL_26;
      }
    }
    v16 = 43;
LABEL_31:
    CDefView::_ForwardMenuMessages(this, v13, v16, (unsigned __int64)a4, a5, &v18, 0LL);
    return v18;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( *((_BYTE *)this + 1517)
      && CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 0x2Cu, (unsigned __int64)a4, a5, 0LL, 0LL)
      || *(_DWORD *)a5 != 1 )
    {
      return v18;
    }
    v13 = *(_DWORD *)(a5 + 8);
    if ( v13 - 29184 <= 0xFF )
    {
      v14 = (IUnknown **)*((_QWORD *)this + 116);
      if ( v14 )
      {
        v15 = 10LL;
LABEL_26:
        if ( (__int64 (__fastcall *)(IUnknown **, unsigned int, struct _GUID *, unsigned __int16 **))(*v14)[3].lpVtbl == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(v14, v15, (struct _GUID *)0x7200, (unsigned __int16 **)a5);
        else
          ((void (__fastcall *)(IUnknown **, __int64, __int64, __int64))(*v14)[3].lpVtbl)(v14, v15, 29184LL, a5);
        return 1LL;
      }
    }
    v16 = 44;
    goto LABEL_31;
  }
  v10 = v9 - 235;
  if ( v10 )
  {
    if ( v10 == 9 )
    {
      v11 = *((_QWORD *)this + 82);
      if ( v11 )
      {
        v19 = 0LL;
        if ( !(unsigned int)SHForwardContextMenuMsg(v11, 288LL, a4, a5, &v19, 0) )
          return v19;
      }
      v12 = *((_QWORD *)this + 83);
      if ( v12 )
      {
        v19 = 0LL;
        if ( !(unsigned int)SHForwardContextMenuMsg(v12, 288LL, a4, a5, &v19, 0) )
          return v19;
      }
    }
  }
  else
  {
    CDefView::_OnInitMenuPopup(this, a4, (unsigned __int16)a5, WORD1(a5));
    if ( *((_BYTE *)this + 1517) )
      CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 0x117u, (unsigned __int64)a4, a5, 0LL, 0LL);
  }
  return v18;
}
