/*
 * XREFs of ?DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_N@Z @ 0x1800BDEF0
 * Callers:
 *     ?get_IsApplicable@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BEA80 (-get_IsApplicable@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?GetRedirectionManager@Details@ScoobeEligibility@@YA?AV?$com_ptr_t@UIRedirectionManager@ScoobeEligibility@UserProfile@System@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ @ 0x1800BE02C (-GetRedirectionManager@Details@ScoobeEligibility@@YA-AV-$com_ptr_t@UIRedirectionManager@ScoobeEl.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
char __fastcall ScoobeEligibility::DoesDeviceOrUserStateBlockScoobe(ScoobeEligibility *this)
{
  int v1; // eax
  bool v2; // bl
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = (char)this;
  ScoobeEligibility::Details::GetRedirectionManager(&v7);
  if ( v7 )
  {
    v6 = 0;
    v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v7 + 56LL))(v7, 0LL, &v6);
    if ( v1 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        304LL,
        (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\Scoobe\\ScoobeEligibility.h",
        (const char *)(unsigned int)v1,
        v4);
    v2 = v6 != 0;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v7);
    return v2;
  }
  else
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v7);
    return 1;
  }
}
