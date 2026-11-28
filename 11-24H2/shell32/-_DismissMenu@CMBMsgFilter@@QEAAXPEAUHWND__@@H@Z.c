/*
 * XREFs of ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x180556DB0
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180555800 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x1805577A8 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?Release@CQuickLinks@@UEAAKXZ @ 0x1801312D0 (-Release@CQuickLinks@@UEAAKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x1801D9A30 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180555454 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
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
