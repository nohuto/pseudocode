/*
 * XREFs of ?_GetDDEPartnerWindow@@YAPEAUHWND__@@PEAUHCONV__@@@Z @ 0x1804D99FC
 * Callers:
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z @ 0x1804D6F14 (-DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z.c)
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x1804D8AB4 (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 *     ?TimerProc_RepeatAcks@@YAXPEAUHWND__@@I_KK@Z @ 0x1804D9010 (-TimerProc_RepeatAcks@@YAXPEAUHWND__@@I_KK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

HWND __fastcall _GetDDEPartnerWindow(HCONV hConv)
{
  tagCONVINFO pConvInfo; // [rsp+20h] [rbp-A8h] BYREF

  memset_0(&pConvInfo.cb + 1, 0, 0x84uLL);
  pConvInfo.hwndPartner = 0LL;
  pConvInfo.cb = 144;
  DdeQueryConvInfo(hConv, 0xFFFFFFFF, &pConvInfo);
  return pConvInfo.hwndPartner;
}
