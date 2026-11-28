/*
 * XREFs of ??8winrt@@YA_NAEBUhstring@0@0@Z @ 0x18011AE18
 * Callers:
 *     ?IndexOf@?$vector_view_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@QEBA_NAEBUhstring@2@AEAI@Z @ 0x1801208A4 (-IndexOf@-$vector_view_base@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocato.c)
 *     ?AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801590B0 (-AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBU.c)
 *     ?GetWidgetInstanceFromCanvas@LockScreenWidgetSetting@Personalization@SystemSettings@@SA?AUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEBUhstring@9@@Z @ 0x180161C7C (-GetWidgetInstanceFromCanvas@LockScreenWidgetSetting@Personalization@SystemSettings@@SA-AUWidget.c)
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x180162040 (-HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidg.c)
 *     ?IsPackageInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NAEBUhstring@winrt@@AEBUPackageVersion@ApplicationModel@Windows@3@@Z @ 0x180165660 (-IsPackageInstalled@LockScreenWidgetPackageHelperBase@@IEAA_NAEBUhstring@winrt@@AEBUPackageVersi.c)
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x180168BD0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 *     ?UpdateInstallationState@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z @ 0x18016E144 (-UpdateInstallationState@LockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@AEAAXW.c)
 *     ?get_IsEnabled@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180171F40 (-get_IsEnabled@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180171FA0 (-get_IsEnabled@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x18002A164 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x18010C594 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 */

bool __fastcall winrt::operator==(__int64 a1, __int64 *a2)
{
  __m128i v2; // xmm1
  __int64 *v3; // r9
  const wchar_t **v4; // rax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(__m128i *)winrt::hstring::operator std::basic_string_view<unsigned short>(a2, &v6);
  v4 = (const wchar_t **)winrt::hstring::operator std::basic_string_view<unsigned short>(v3, v7);
  return std::_Traits_equal<std::char_traits<unsigned short>>(
           *v4,
           (size_t)v4[1],
           (const wchar_t *)v2.m128i_i64[0],
           _mm_srli_si128(v2, 8).m128i_i64[0]);
}
