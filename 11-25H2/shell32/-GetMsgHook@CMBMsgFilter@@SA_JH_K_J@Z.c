/*
 * XREFs of ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180565DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800BC64C (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800BC750 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x1800BDE60 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x1801D3FA0 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180565A14 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x180567370 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z @ 0x180567B3C (-_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x180567D68 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 */

LRESULT __fastcall CMBMsgFilter::GetMsgHook(int a1, WPARAM a2, LPARAM a3)
{
  BOOL v6; // r14d
  struct CMBMsgFilter *MessageFilter; // rdi
  int v8; // eax
  int v9; // ecx
  CMenuBand *v10; // rcx
  __int64 MsgFilterCB; // rax
  struct CMenuBand *v13; // rax
  struct CMenuBand *WindowOwnerPtr; // rax
  unsigned int v15; // r9d
  struct CMenuBand *TopPtr; // rax
  CMBMsgFilter *v17; // rcx
  CQuickLinks *v18; // rsi
  IUnknown *v19; // rcx
  CMenuBand *v20; // rsi
  __int64 v21; // rsi
  CMenuBand *v22; // rax
  CQuickLinks *v23; // rbp
  void *ppvOut; // [rsp+30h] [rbp-68h] BYREF
  struct tagVARIANT v25; // [rsp+38h] [rbp-60h] BYREF

  v6 = a2 == 1;
  MessageFilter = GetMessageFilter();
  v8 = *((_DWORD *)MessageFilter + 130);
  if ( (v8 & 0x10) == 0 )
    return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
  v9 = *(_DWORD *)(a3 + 8);
  if ( v9 == 262 )
  {
    if ( (v8 & 8) == 0 )
      return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
    v10 = (CMenuBand *)*((_QWORD *)MessageFilter + 67);
    if ( !v10 )
      return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
    goto LABEL_36;
  }
  if ( (v8 & 2) == 0 || a1 || !v9 )
    return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
  if ( v9 != 16 && v9 != 256 && v9 != 257 && v9 != 258 && v9 != 260 )
  {
    if ( a2 == 1 && (unsigned int)(v9 - 512) <= 0xE )
    {
      MsgFilterCB = CMBMsgFilter::_HandleMouseMsgs(MessageFilter, (struct tagMSG *)a3, v6);
LABEL_37:
      v21 = MsgFilterCB;
      goto LABEL_40;
    }
    if ( v9 != g_nMBPopupOpen )
    {
      if ( v9 == g_nMBExecute )
      {
        WindowOwnerPtr = CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)a3);
        if ( WindowOwnerPtr )
        {
          v15 = *(_DWORD *)(a3 + 16);
          memset(&v25, 0, sizeof(v25));
          v25.vt = 0x4000;
          v25.llVal = *(_QWORD *)a3;
          CMenuBand::Exec((struct CMenuBand *)((char *)WindowOwnerPtr + 40), &CLSID_MenuBand, 0x18u, v15, &v25, 0LL);
        }
      }
      return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
    }
    v13 = CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)a3);
    if ( v13 )
    {
      v10 = v13;
LABEL_36:
      MsgFilterCB = CMenuBand::GetMsgFilterCB(v10, (struct tagMSG *)a3, (const struct _GUID *)v6);
      goto LABEL_37;
    }
    return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
  }
  if ( *(_QWORD *)(a3 + 16) == 121LL
    && GetKeyState(16) < 0
    && !CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)a3) )
  {
    TopPtr = CMBMsgFilter::_GetTopPtr(MessageFilter);
    v18 = TopPtr;
    if ( TopPtr )
    {
      if ( !*((_QWORD *)TopPtr + 26) )
        CMBMsgFilter::_DismissMenu(v17, *(HWND *)a3, v6);
      CQuickLinks::Release(v18);
    }
  }
  v19 = (IUnknown *)*((_QWORD *)MessageFilter + 67);
  v20 = 0LL;
  ppvOut = 0LL;
  if ( v19 )
  {
    IUnknown_QueryService(v19 + 13, (const GUID *const)&SID_SMenuBandBottomSelected, &CLSID_MenuBand, &ppvOut);
    if ( !ppvOut )
      goto LABEL_38;
    CQuickLinks::Release((CQuickLinks *)ppvOut);
    v20 = (CMenuBand *)ppvOut;
  }
  if ( v20 && !(unsigned int)IUnknown_Exec((char *)v20 + 104, &CLSID_MenuBand, 25LL, 0LL, 0LL, 0LL) )
  {
    v10 = v20;
    goto LABEL_36;
  }
LABEL_38:
  v22 = CMBMsgFilter::_GetTopPtr(MessageFilter);
  v23 = v22;
  if ( !v22 )
    return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
  v21 = CMenuBand::GetMsgFilterCB(v22, (struct tagMSG *)a3, (const struct _GUID *)v6);
  CQuickLinks::Release(v23);
LABEL_40:
  if ( !v21 )
    return CallNextHookEx(*(HHOOK *)MessageFilter, a1, a2, a3);
  return 0LL;
}
