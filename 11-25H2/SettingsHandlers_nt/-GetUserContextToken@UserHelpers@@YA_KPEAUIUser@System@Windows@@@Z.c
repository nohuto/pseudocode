/*
 * XREFs of ?GetUserContextToken@UserHelpers@@YA_KPEAUIUser@System@Windows@@@Z @ 0x1802AC2D0
 * Callers:
 *     ??R_lambda_7a6b932087c5bd57880202007f3fcd96_@@QEBA@XZ @ 0x1802AB9FC (--R_lambda_7a6b932087c5bd57880202007f3fcd96_@@QEBA@XZ.c)
 *     ?GetUserTokenHandle@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z @ 0x1802AC468 (-GetUserTokenHandle@UserHelpers@@YA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_resource_p.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     IsUMgrQueryUserContextPresent @ 0x180061D68 (IsUMgrQueryUserContextPresent.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA?AV?$com_ptr_t@UISignInStateManager@Internal@System@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z @ 0x1802AAE04 (--$GetActivationFactory@UISignInStateManager@Internal@System@Windows@@@wil@@YA-AV-$com_ptr_t@UIS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UserHelpers::GetUserContextToken(
        UserHelpers *this,
        struct Windows::System::IUser *a2,
        unsigned int a3)
{
  int v4; // eax
  int v5; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0LL;
  if ( this )
  {
    wil::GetActivationFactory<Windows::System::Internal::ISignInStateManager>((const WCHAR *)&v10, (__int64)a2, a3);
    v5 = (*(__int64 (__fastcall **)(__int64, UserHelpers *, __int64 *))(*(_QWORD *)v10 + 136LL))(v10, this, &v9);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        42LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)v5,
        v7);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v10);
  }
  else
  {
    if ( !IsUMgrQueryUserContextPresent() )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        36LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
        (const char *)0x80004001LL,
        v7);
    v4 = UMgrQueryUserContext(0LL, &v9);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        32LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserHelpers.h",
        (const char *)(unsigned int)v4,
        v7);
  }
  return v9;
}
