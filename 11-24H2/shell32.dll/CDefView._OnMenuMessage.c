/*
 * XREFs of ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_OnMenuMessage(
        CDefView *this,
        HWND a2,
        int a3,
        ImmersiveContextMenuHelper *a4,
        __int64 a5)
{
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // edx
  struct IUnknown *v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // r8d
  enum GRID_HOW_SELECTED_FLAGS *v18; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+40h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h] BYREF

  v19 = 0LL;
  v8 = a3 - 43;
  if ( !v8 )
  {
    if ( *((_BYTE *)this + 1517) && CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 43, a4, a5, 0LL, 0LL)
      || *(_DWORD *)a5 != 1 )
    {
      return v19;
    }
    v13 = *(_DWORD *)(a5 + 8);
    if ( (unsigned int)(v13 - 29184) <= 0xFF )
    {
      v14 = (struct IUnknown *)*((_QWORD *)this + 116);
      if ( v14 )
      {
        v15 = 9LL;
        goto LABEL_26;
      }
    }
    v16 = 43;
LABEL_31:
    CDefView::_ForwardMenuMessages(this, v13, v16, (__int64)a4, a5, &v19, 0LL);
    return v19;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( *((_BYTE *)this + 1517) && CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 44, a4, a5, 0LL, 0LL)
      || *(_DWORD *)a5 != 1 )
    {
      return v19;
    }
    v13 = *(_DWORD *)(a5 + 8);
    if ( (unsigned int)(v13 - 29184) <= 0xFF )
    {
      v14 = (struct IUnknown *)*((_QWORD *)this + 116);
      if ( v14 )
      {
        v15 = 10LL;
LABEL_26:
        if ( (__int64 (__fastcall *)(struct IUnknown *, __int64, struct _GUID *, unsigned __int16 **))v14->lpVtbl[1].QueryInterface == CBaseShellFolderViewCB::MessageSFVCB )
        {
          CBaseShellFolderViewCB::MessageSFVCB(v14, v15, (struct _GUID *)0x7200, (unsigned __int16 **)a5);
        }
        else
        {
          ((void (__fastcall *)(struct IUnknown *, __int64, __int64, __int64))v14->lpVtbl[1].QueryInterface)(
            v14,
            v15,
            29184LL,
            a5);
        }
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
        LODWORD(v18) = 0;
        v20 = 0LL;
        if ( !(unsigned int)SHForwardContextMenuMsg(v11, 288LL, (__int64)a4, a5, (__int64)&v20, (__int64)v18) )
        {
          return v20;
        }
      }
      v12 = *((_QWORD *)this + 83);
      if ( v12 )
      {
        LODWORD(v18) = 0;
        v20 = 0LL;
        if ( !(unsigned int)SHForwardContextMenuMsg(v12, 288LL, (__int64)a4, a5, (__int64)&v20, (__int64)v18) )
        {
          return v20;
        }
      }
    }
  }
  else
  {
    CDefView::_OnInitMenuPopup(this, (HMENU)a4, (unsigned __int16)a5, WORD1(a5));
    if ( *((_BYTE *)this + 1517) )
    {
      CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(a2, 279, a4, a5, 0LL, 0LL);
    }
  }
  return v19;
}
