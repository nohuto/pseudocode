/*
 * XREFs of ?_GetDDEPartnerWindow@@YAPEAUHWND__@@PEAUHCONV__@@@Z
 * Callers:
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z
 *     ?TimerProc_RepeatAcks@@YAXPEAUHWND__@@I_KK@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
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
