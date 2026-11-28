/*
 * XREFs of ?GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessProfile@245@@Z @ 0x1801674AC
 * Callers:
 *     ?GetProfile@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAPEAUIAssignedAccessProfile@245@@Z @ 0x180167430 (-GetProfile@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAPEAUIAs.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024844 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAssignedAccessController@AssignedAccess@Internal@1@@Z @ 0x18016698C (--$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Wind.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetProfileFromController(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        struct Windows::Internal::AssignedAccess::IAssignedAccessProfile **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  struct Windows::Internal::AssignedAccess::IAssignedAccessProfile *v7; // rcx
  struct Windows::Internal::AssignedAccess::IAssignedAccessProfile *v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 *v10; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v10 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.AssignedAccess.AssignedAccessController",
    0x39u,
    0x38u);
  v3 = Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessController>(v12, &v10);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v9 = 0LL;
    v5 = *v10;
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, struct Windows::Internal::AssignedAccess::IAssignedAccessProfile **))(v5 + 64))(
           v10,
           &v9);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v7 = v9;
      if ( v9 )
      {
        *a2 = v9;
        (*(void (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessProfile *))(*(_QWORD *)v7 + 8LL))(v7);
      }
      else
      {
        *a2 = 0LL;
      }
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v9);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC8,
        (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        (const char *)(unsigned int)v6);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v9);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC5,
      (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      (const char *)(unsigned int)v3);
  }
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v10);
  return v4;
}
