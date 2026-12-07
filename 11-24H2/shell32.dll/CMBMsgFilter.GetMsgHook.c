/*
 * XREFs of ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ
 *     ?_GetWindowOwnerPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@PEAUHWND__@@@Z
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?Release@CQuickLinks@@UEAAKXZ
 *     __security_check_cookie
 */

LRESULT __fastcall CMBMsgFilter::GetMsgHook(int code, WPARAM wParam, LPARAM lParam)
{
  unsigned int v6; // r14d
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

  v6 = wParam == 1;
  MessageFilter = GetMessageFilter();
  v8 = *((_DWORD *)MessageFilter + 130);
  if ( (v8 & 0x10) == 0 )
  {
    return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
  }
  v9 = *(_DWORD *)(lParam + 8);
  if ( v9 == 262 )
  {
    if ( (v8 & 8) == 0 )
    {
      return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
    }
    v10 = (CMenuBand *)*((_QWORD *)MessageFilter + 67);
    if ( !v10 )
    {
      return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
    }
    goto LABEL_36;
  }
  if ( (v8 & 2) == 0 || code || !v9 )
  {
    return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
  }
  if ( v9 != 16 && v9 != 256 && v9 != 257 && v9 != 258 && v9 != 260 )
  {
    if ( wParam == 1 && (unsigned int)(v9 - 512) <= 0xE )
    {
      MsgFilterCB = CMBMsgFilter::_HandleMouseMsgs(MessageFilter, (struct tagMSG *)lParam, v6);
LABEL_37:
      v21 = MsgFilterCB;
      goto LABEL_40;
    }
    if ( v9 != g_nMBPopupOpen )
    {
      if ( v9 == g_nMBExecute )
      {
        WindowOwnerPtr = CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)lParam);
        if ( WindowOwnerPtr )
        {
          v15 = *(_DWORD *)(lParam + 16);
          memset(&v25, 0, sizeof(v25));
          v25.vt = 0x4000;
          v25.llVal = *(_QWORD *)lParam;
          CMenuBand::Exec((struct CMenuBand *)((char *)WindowOwnerPtr + 40), &CLSID_MenuBand, 0x18u, v15, &v25, 0LL);
        }
      }
      return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
    }
    v13 = CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)lParam);
    if ( v13 )
    {
      v10 = v13;
LABEL_36:
      MsgFilterCB = CMenuBand::GetMsgFilterCB(v10, (struct tagMSG *)lParam, (const struct _GUID *)v6);
      goto LABEL_37;
    }
    return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
  }
  if ( *(_QWORD *)(lParam + 16) == 121LL
    && GetKeyState(16) < 0
    && !CMBMsgFilter::_GetWindowOwnerPtr(MessageFilter, *(HWND *)lParam) )
  {
    TopPtr = CMBMsgFilter::_GetTopPtr(MessageFilter);
    v18 = TopPtr;
    if ( TopPtr )
    {
      if ( !*((_QWORD *)TopPtr + 26) )
      {
        CMBMsgFilter::_DismissMenu(v17, *(HWND *)lParam);
      }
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
    {
      goto LABEL_38;
    }
    CQuickLinks::Release((CQuickLinks *)ppvOut);
    v20 = (CMenuBand *)ppvOut;
  }
  if ( v20 && !(unsigned int)IUnknown_Exec((__int64)v20 + 104, (__int64)&CLSID_MenuBand, 25LL, 0LL, 0LL, 0LL) )
  {
    v10 = v20;
    goto LABEL_36;
  }
LABEL_38:
  v22 = CMBMsgFilter::_GetTopPtr(MessageFilter);
  v23 = v22;
  if ( !v22 )
  {
    return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
  }
  v21 = CMenuBand::GetMsgFilterCB(v22, (struct tagMSG *)lParam, (const struct _GUID *)v6);
  CQuickLinks::Release(v23);
LABEL_40:
  if ( !v21 )
  {
    return CallNextHookEx(*(HHOOK *)MessageFilter, code, wParam, lParam);
  }
  return 0LL;
}
