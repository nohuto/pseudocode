/*
 * XREFs of ?AdjustWindowRectPCB@CRatingsControl@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18041B4E0
 * Callers:
 *     ?AdjustWindowRectPCB@CRatingsControl@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18041B580 (-AdjustWindowRectPCB@CRatingsControl@@W7EAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 * Callees:
 *     ?AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z @ 0x1801DEA2C (-AdjustRectForPropCtrlFlags@@YAXHHHPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetSize@CRatingsControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x18041B890 (-GetSize@CRatingsControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180487E3C (-AdjustRectToFit@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

__int64 __fastcall CRatingsControl::AdjustWindowRectPCB(
        CRatingsControl *this,
        HWND a2,
        struct tagRECT *a3,
        const struct tagRECT *a4)
{
  tagRECT rcDst; // [rsp+38h] [rbp-30h] BYREF

  CRatingsControl::GetSize(this, 1LL, 0LL);
  rcDst = *a4;
  UnionRect(&rcDst, a3, a4);
  AdjustRectForPropCtrlFlags(*((_DWORD *)this + 46), 0, 0, a3);
  AdjustRectToFit(a3, a4);
  return 0LL;
}
