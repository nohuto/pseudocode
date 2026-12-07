/*
 * XREFs of ?Release@CQuickLinks@@UEAAKXZ
 * Callers:
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z
 *     ?OnWinEvent@CMenuBand@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z
 *     ?Release@CISFBand@@WBAI@EAAKXZ
 *     ?Release@CISFBand@@WBBA@EAAKXZ
 *     ?Release@CISFBand@@WBI@EAAKXZ
 *     ?Release@CISFBand@@WCI@EAAKXZ
 *     ?Release@CISFBand@@WHI@EAAKXZ
 *     ?Release@CMenuBand@@WHA@EAAKXZ
 *     ?Release@CMenuBand@@WIA@EAAKXZ
 *     ?Release@CMenuBand@@WII@EAAKXZ
 *     ?Release@CMenuToolbarBase@@UEAAKXZ
 *     ?Release@CQuickLinks@@WBA@EAAKXZ
 *     ?Release@CQuickLinks@@WBBI@EAAKXZ
 *     ?Release@CQuickLinks@@WBOA@EAAKXZ
 *     ?Release@CQuickLinks@@WBOI@EAAKXZ
 *     ?Release@CQuickLinks@@WCA@EAAKXZ
 *     ?Release@CQuickLinks@@WDA@EAAKXZ
 *     ?Release@CQuickLinks@@WDI@EAAKXZ
 *     ?Release@CQuickLinks@@WGA@EAAKXZ
 *     ?Release@CQuickLinks@@WGI@EAAKXZ
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z
 *     CMenuBand_CreateInstance
 *     CQuickLinks_CreateInstance
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CQuickLinks::Release(CQuickLinks *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 16) - 1);
  *((_DWORD *)this + 16) = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(CQuickLinks *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
