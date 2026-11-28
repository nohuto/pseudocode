/*
 * XREFs of ??R_lambda_7a6b932087c5bd57880202007f3fcd96_@@QEBA@XZ @ 0x180256130
 * Callers:
 *     ?IsValid@UserCache@UserHelpers@@QEAA_NXZ @ 0x180257030 (-IsValid@UserCache@UserHelpers@@QEAA_NXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISignInStateManager@Internal@System@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z @ 0x1802556CC (--$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA-AV-$com_ptr_t@UIS.c)
 *     ?GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z @ 0x180256948 (-GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z.c)
 *     ?GetUserType@UserHelpers@@YA?AW4UserTypeInternal@Internal@System@Windows@@PEAUIUser@45@@Z @ 0x180256BD0 (-GetUserType@UserHelpers@@YA-AW4UserTypeInternal@Internal@System@Windows@@PEAUIUser@45@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall _lambda_7a6b932087c5bd57880202007f3fcd96_::operator()(__int64 a1, struct Windows::System::IUser *a2)
{
  unsigned __int64 UserContextToken; // rbx
  void (__fastcall *v3)(__int64, unsigned __int64, __int64 *); // rax
  __int64 v4; // rbx
  const char *v5; // r9
  bool v6; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF
  __int64 v11; // [rsp+48h] [rbp+20h] BYREF

  try
  {
    v10 = 0LL;
    UserContextToken = UserHelpers::GetUserContextToken(0LL, a2);
    wil::GetActivationFactory<Windows::System::Internal::ISignInStateManager>((const WCHAR *)&v11);
    v9 = 0LL;
    v3 = *(void (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v11 + 160LL);
    v9 = 0LL;
    v3(v11, UserContextToken, &v9);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v11);
    v4 = v9;
    v9 = 0LL;
    v10 = v4;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v9);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3C,
      (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
      v5);
    v4 = v10;
  }
  v6 = (unsigned int)UserHelpers::GetUserType(v4) - 3 > 1;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v10);
  return v6;
}
