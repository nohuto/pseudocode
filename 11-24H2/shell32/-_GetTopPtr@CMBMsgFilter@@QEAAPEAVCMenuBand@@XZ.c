/*
 * XREFs of ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x1801D9A30
 * Callers:
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800703F0 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180555800 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x1805563C8 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x180556DB0 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x1805577A8 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x180557CDC (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 * Callees:
 *     <none>
 */

struct CMenuBand *__fastcall CMBMsgFilter::_GetTopPtr(CMBMsgFilter *this)
{
  __int64 v1; // rdx
  struct CMenuBand *result; // rax

  v1 = *((int *)this + 4);
  result = 0LL;
  if ( (int)v1 > 0 )
  {
    _mm_lfence();
    result = *(struct CMenuBand **)(*((_QWORD *)this + 3) + 48 * v1 - 48);
    if ( result )
      ++*((_DWORD *)result + 16);
  }
  return result;
}
