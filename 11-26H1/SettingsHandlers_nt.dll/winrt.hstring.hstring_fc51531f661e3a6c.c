/*
 * XREFs of ??0hstring@winrt@@QEAA@AEBU01@@Z
 * Callers:
 *     ??$?0AEBU?$pair@$$CBUhstring@winrt@@U12@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@1@AEBU?$pair@$$CBUhstring@winrt@@U12@@1@@Z
 *     ??$_Emplace_reallocate@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAPEAUhstring@winrt@@QEAU23@AEBU23@@Z
 *     ??$construct@Uhstring@winrt@@AEBU12@@?$_Default_allocator_traits@V?$allocator@Uhstring@winrt@@@std@@@std@@SAXAEAV?$allocator@Uhstring@winrt@@@1@QEAUhstring@winrt@@AEBU34@@Z
 *     ??$MakeAndInitialize@VCopilotHWKeyAppItem@DataModel@SystemSettings@@V123@AEAUhstring@winrt@@AEAU45@AEAU45@AEAU45@@Details@WRL@Microsoft@@YAJPEAPEAVCopilotHWKeyAppItem@DataModel@SystemSettings@@AEAUhstring@winrt@@111@Z
 *     ??0WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA@Uhstring@winrt@@$$QEAV?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@@Z
 *     ??R_lambda_683a43ecce25c5513b8af4f29c231e3d_@@QEBA@PEAVCCallback@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@Z
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z
 *     ?Current@iterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEBA?AUhstring@3@XZ
 *     ?GetAt@?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEBA?AUhstring@2@I@Z
 *     ?getAumid@CopilotHWKeyAppItem@DataModel@SystemSettings@@QEAA?AUhstring@winrt@@XZ
 *     ?GetProperty@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?InstallationStateResourceName@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAA?AUhstring@winrt@@XZ
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ
 *     ?UpdateInstallationState@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1
 * Callees:
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

winrt::hstring *__fastcall winrt::hstring::hstring(winrt::hstring *this, winrt::impl **a2)
{
  *(_QWORD *)this = winrt::impl::duplicate_hstring(*a2, (struct winrt::impl::hstring_header *)a2);
  return this;
}
