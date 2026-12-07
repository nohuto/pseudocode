/*
 * XREFs of ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z
 * Callers:
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z
 * Callees:
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?Release@CQuickLinks@@UEAAKXZ
 */

void __fastcall CMBMsgFilter::_DismissMenu(CMBMsgFilter *this, HWND a2)
{
  CMenuBand *TopPtr; // rbx
  const struct _GUID *v3; // r8
  HWND v4; // r9
  struct tagMSG v5; // [rsp+20h] [rbp-38h] BYREF

  TopPtr = CMBMsgFilter::_GetTopPtr(this);
  if ( TopPtr )
  {
    v5.message = g_nMBFullCancel;
    memset(&v5.message + 1, 0, 36);
    v5.hwnd = v4;
    CMenuBand::GetMsgFilterCB(TopPtr, &v5, v3);
    CQuickLinks::Release(TopPtr);
  }
}
