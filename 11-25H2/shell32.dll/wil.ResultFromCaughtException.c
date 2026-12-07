/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z
 *     __lambda_f6341f7fbe7cd04d0b2edacab2987c9c_::operator()_::_1_::catch$3
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::catch$30
 *     _CAutoPlayParams::PromptUserWinUI_::_1_::catch$31
 *     _CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply_::_1_::catch$6
 *     _CDefaultAssociationsProfileHandler::ExpandFilePathAndApply_::_1_::catch$5
 *     _CDesktopWatermark::s_IsMachineUnsupported_::_1_::catch$2
 *     _COpenFileLocationMenu::_OpenFileLocation_::_1_::catch$11
 *     _CProximityParams::PromptUser_::_1_::catch$17
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::catch$38
 *     _DesktopSpotlightReportAction_::_1_::catch$33
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$134
 *     _Settings::Internal::UnsupportedHardwareNotificationCache::TryGetValidCachedValue_::_1_::catch$3
 *     _SpotlightHotspotHandler_Action_::_1_::catch$6
 *     _SpotlightHotspotHandler_Dislike_::_1_::catch$2
 *     _SpotlightHotspotHandler_Like_::_1_::catch$2
 *     _SpotlightHotspotHandler_Next_::_1_::catch$6
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    wil::details::in1diag3::FailFast_Hr(retaddr, 3521LL, (__int64)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}
