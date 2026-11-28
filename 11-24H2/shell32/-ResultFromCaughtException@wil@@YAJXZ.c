/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x1802CB4CC
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1802C7DD8 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     _CDesktopWatermark::s_IsMachineUnsupported_::_1_::catch$2 @ 0x1805E8127 (_CDesktopWatermark--s_IsMachineUnsupported_--_1_--catch$2.c)
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$134 @ 0x1805E98D4 (_PaintBatch--ApplyMonitorBrush_--_1_--catch$134.c)
 *     _Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue_::_1_::catch$3 @ 0x1805EA794 (_Settings--Internal--UnsupportedHardwareNotificationCache--TryGetValidCachedValue_--_1_--catch$3.c)
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::catch$44 @ 0x1805EBA77 (_CTranscodedImage--GetWallpaperSurface_--_1_--catch$44.c)
 *     _CProximityParams::PromptUser_::_1_::catch$17 @ 0x1805EF1D4 (_CProximityParams--PromptUser_--_1_--catch$17.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::catch$30 @ 0x1805EF272 (_CAutoPlayParams--PromptUserWinUI_--_1_--catch$30.c)
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::catch$31 @ 0x1805EF2B6 (_CAutoPlayParams--PromptUserWinUI_--_1_--catch$31.c)
 *     _COpenFileLocationMenu::_OpenFileLocation_::_1_::catch$11 @ 0x1805F0FF3 (_COpenFileLocationMenu--_OpenFileLocation_--_1_--catch$11.c)
 *     _DesktopSpotlightReportAction_::_1_::catch$33 @ 0x1805F4013 (_DesktopSpotlightReportAction_--_1_--catch$33.c)
 *     _SpotlightHotspotHandler_Action_::_1_::catch$6 @ 0x1805F4255 (_SpotlightHotspotHandler_Action_--_1_--catch$6.c)
 *     _SpotlightHotspotHandler_Dislike_::_1_::catch$2 @ 0x1805F4296 (_SpotlightHotspotHandler_Dislike_--_1_--catch$2.c)
 *     _SpotlightHotspotHandler_Like_::_1_::catch$2 @ 0x1805F42D7 (_SpotlightHotspotHandler_Like_--_1_--catch$2.c)
 *     _SpotlightHotspotHandler_Next_::_1_::catch$6 @ 0x1805F4318 (_SpotlightHotspotHandler_Next_--_1_--catch$6.c)
 *     _CDefaultAssociationsProfileHandler::ExpandFilePathAndApply_::_1_::catch$5 @ 0x1805F591D (_CDefaultAssociationsProfileHandler--ExpandFilePathAndApply_--_1_--catch$5.c)
 *     _CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply_::_1_::catch$6 @ 0x1805F59A3 (_CDefaultAssociationsProfileHandler--_ExpandFilePathAndApply_--_1_--catch$6.c)
 *     __lambda_f6341f7fbe7cd04d0b2edacab2987c9c_::operator()_::_1_::catch$3 @ 0x1805F5AE6 (__lambda_f6341f7fbe7cd04d0b2edacab2987c9c_--operator()_--_1_--catch$3.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1802CC004 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
