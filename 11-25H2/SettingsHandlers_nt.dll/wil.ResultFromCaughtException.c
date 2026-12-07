/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ
 * Callers:
 *     ??R_lambda_ffc267bc13ae68b232aa35fb818cc365_@@QEBA@XZ
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::_Initialization_::_1_::catch$4
 *     _SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability_::_1_::catch$11
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::catch$54
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::catch$49
 *     _SystemSettings::Personalization::LockScreenWidgetsList::DoGetValueAsyncWork_::_1_::catch$19
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::catch$50
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$26
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$27
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$28
 *     _SystemSettings::Personalization::PauseSpotlightAnimatedWallpaper_::_1_::catch$2
 *     _SystemSettings::Personalization::SetSpotlightWallpaperEnabled_::_1_::catch$12
 *     _SystemSettings::Personalization::SetSpotlightWallpaperEnabled_::_1_::catch$13
 *     _SystemSettings::Personalization::SetSpotlightWallpaperHelper_::_1_::catch$18
 *     _wil::ResultFromException__lambda_ee07155c43ea4e9f2bc9c10769ab8655____::_1_::catch$0
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-28h]
  _BYTE v3[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v3, 0LL, 0LL, &v5), (int)result >= 0) )
  {
    wil::details::in1diag3::FailFast_Hr(retaddr, 3521LL, (__int64)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}
