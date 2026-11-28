/*
 * XREFs of ?GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z @ 0x180256948
 * Callers:
 *     ??R_lambda_7a6b932087c5bd57880202007f3fcd96_@@QEBA@XZ @ 0x180256130 (--R_lambda_7a6b932087c5bd57880202007f3fcd96_@@QEBA@XZ.c)
 *     ?GetUserTokenHandle@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x180256AEC (-GetUserTokenHandle@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_p.c)
 * Callees:
 *     IsUMgrQueryUserContextPresent @ 0x180012248 (IsUMgrQueryUserContextPresent.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISignInStateManager@Internal@System@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z @ 0x1802556CC (--$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA-AV-$com_ptr_t@UIS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UserHelpers::GetUserContextToken(UserHelpers *this, struct Windows::System::IUser *a2)
{
  int v3; // eax
  int v4; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0LL;
  if ( this )
  {
    wil::GetActivationFactory<Windows::System::Internal::ISignInStateManager>((const WCHAR *)&v9);
    v4 = (*(__int64 (__fastcall **)(__int64, UserHelpers *, __int64 *))(*(_QWORD *)v9 + 136LL))(v9, this, &v8);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        42LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)v4,
        v6);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v9);
  }
  else
  {
    if ( !IsUMgrQueryUserContextPresent() )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        36LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
        (const char *)0x80004001LL,
        v6);
    v3 = UMgrQueryUserContext(0LL, &v8);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        32LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)v3,
        v6);
  }
  return v8;
}
