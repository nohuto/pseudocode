/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x18006CF34
 * Callers:
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1800B0948 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     ??R_lambda_ffc267bc13ae68b232aa35fb818cc365_@@QEBA@XZ @ 0x180128E38 (--R_lambda_ffc267bc13ae68b232aa35fb818cc365_@@QEBA@XZ.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::_Initialization_::_1_::catch$4 @ 0x1802D01A7 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_1802D01A7.c)
 *     _wil::ResultFromException__lambda_ee07155c43ea4e9f2bc9c10769ab8655____::_1_::catch$0 @ 0x1802D8519 (_wil--ResultFromException__lambda_ee07155c43ea4e9f2bc9c10769ab8655____--_1_--catch$0.c)
 *     _SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability_::_1_::catch$11 @ 0x1802DA53C (_SystemSettings--Personalization--LockScreenHelper--AddShellExperienceCapability_--_1_--catch$11.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting_::_1_::catch$49 @ 0x1802DA6B8 (_SystemSettings--Personalization--LockScreenWidgetsList--AddWidgetAndPositionToLock_ea_1802DA6B8.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::catch$54 @ 0x1802DAD1A (_SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_Resum_ea_1802DAD1A.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::DoGetValueAsyncWork_::_1_::catch$19 @ 0x1802DB08E (_SystemSettings--Personalization--LockScreenWidgetsList--DoGetValueAsyncWork_--_1_--catch$19.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1_::_1_::catch$50 @ 0x1802DD525 (_SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsLis_ea_1802DD525.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$26 @ 0x1802DD675 (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--catch$26.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$27 @ 0x1802DD6DA (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--catch$27.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::catch$28 @ 0x1802DD76F (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--catch$28.c)
 *     _SystemSettings::Personalization::PauseSpotlightAnimatedWallpaper_::_1_::catch$2 @ 0x1802DF8E1 (_SystemSettings--Personalization--PauseSpotlightAnimatedWallpaper_--_1_--catch$2.c)
 *     _SystemSettings::Personalization::SetSpotlightWallpaperEnabled_::_1_::catch$12 @ 0x1802DF942 (_SystemSettings--Personalization--SetSpotlightWallpaperEnabled_--_1_--catch$12.c)
 *     _SystemSettings::Personalization::SetSpotlightWallpaperEnabled_::_1_::catch$13 @ 0x1802DF983 (_SystemSettings--Personalization--SetSpotlightWallpaperEnabled_--_1_--catch$13.c)
 *     _SystemSettings::Personalization::SetSpotlightWallpaperHelper_::_1_::catch$18 @ 0x1802DF9D6 (_SystemSettings--Personalization--SetSpotlightWallpaperHelper_--_1_--catch$18.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004D3AC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
    wil::details::in1diag3::FailFast_Hr(retaddr, (void *)0xDC1, (int)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}
