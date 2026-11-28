/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x1802CCD4C
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1802C9658 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     _CDesktopWatermark::s_IsMachineUnsupported_::_1_::catch$2 @ 0x1805FE807 (_CDesktopWatermark--s_IsMachineUnsupported_--_1_--catch$2.c)
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$134 @ 0x180600388 (_PaintBatch--ApplyMonitorBrush_--_1_--catch$134.c)
 *     _Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue_::_1_::catch$3 @ 0x180601181 (_Settings--Internal--UnsupportedHardwareNotificationCache--TryGetValidCachedValue_--_1_--catch$3.c)
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::catch$38 @ 0x1806023C3 (_CTranscodedImage--GetWallpaperSurface_--_1_--catch$38.c)
 *     _CProximityParams::PromptUser_::_1_::catch$17 @ 0x18060604B (_CProximityParams--PromptUser_--_1_--catch$17.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::catch$30 @ 0x1806060E9 (_CAutoPlayParams--PromptUserWinUI_--_1_--catch$30.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::catch$31 @ 0x18060612D (_CAutoPlayParams--PromptUserWinUI_--_1_--catch$31.c)
 *     _COpenFileLocationMenu::_OpenFileLocation_::_1_::catch$11 @ 0x180607E53 (_COpenFileLocationMenu--_OpenFileLocation_--_1_--catch$11.c)
 *     _DesktopSpotlightReportAction_::_1_::catch$33 @ 0x18060AFBA (_DesktopSpotlightReportAction_--_1_--catch$33.c)
 *     _SpotlightHotspotHandler_Action_::_1_::catch$6 @ 0x18060B232 (_SpotlightHotspotHandler_Action_--_1_--catch$6.c)
 *     _SpotlightHotspotHandler_Dislike_::_1_::catch$2 @ 0x18060B273 (_SpotlightHotspotHandler_Dislike_--_1_--catch$2.c)
 *     _SpotlightHotspotHandler_Like_::_1_::catch$2 @ 0x18060B2B4 (_SpotlightHotspotHandler_Like_--_1_--catch$2.c)
 *     _SpotlightHotspotHandler_Next_::_1_::catch$6 @ 0x18060B2F5 (_SpotlightHotspotHandler_Next_--_1_--catch$6.c)
 *     _CDefaultAssociationsProfileHandler::ExpandFilePathAndApply_::_1_::catch$5 @ 0x18060D243 (_CDefaultAssociationsProfileHandler--ExpandFilePathAndApply_--_1_--catch$5.c)
 *     _CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply_::_1_::catch$6 @ 0x18060D2C9 (_CDefaultAssociationsProfileHandler--_ExpandFilePathAndApply_--_1_--catch$6.c)
 *     __lambda_f6341f7fbe7cd04d0b2edacab2987c9c_::operator()_::_1_::catch$3 @ 0x18060D3D6 (__lambda_f6341f7fbe7cd04d0b2edacab2987c9c_--operator()_--_1_--catch$3.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1802CD884 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-38h]
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[8]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4[0] = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v3, 0LL, 0LL, v4), (int)result >= 0) )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, (void *)0xDC1, (unsigned int)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}
