/*
 * XREFs of ?NotifySubscriptionForUpdates@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG@Z @ 0x18013E9E0
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18013D464 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180050D70 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0EO@@StringReference@Internal@Windows@@QEAA@AEAY0EO@$$CBG@Z @ 0x18013BCA0 (--$-0$0EO@@StringReference@Internal@Windows@@QEAA@AEAY0EO@$$CBG@Z.c)
 *     ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@1@@Z @ 0x18013BCF8 (--$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@_ea_18013BCF8.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::NotifySubscriptionForUpdates(
        CreativeFramework::TargetedContent::ConfigurationHelper *this,
        const unsigned __int16 *a2)
{
  __int64 *v2; // rax
  int v3; // eax
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, HSTRING); // rdi
  int v6; // eax
  int v7[2]; // [rsp+20h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)v7 = 0LL;
  v2 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[78])a2);
  v3 = Windows::Foundation::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>(
         *v2,
         v7);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      117LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v3,
      v7[0]);
  v4 = *(_QWORD *)v7;
  v5 = *(__int64 (__fastcall **)(__int64, HSTRING))(**(_QWORD **)v7 + 72LL);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, L"LockScreen");
  v6 = v5(v4, string[0]);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      118LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v6,
      v7[0]);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)v7);
}
