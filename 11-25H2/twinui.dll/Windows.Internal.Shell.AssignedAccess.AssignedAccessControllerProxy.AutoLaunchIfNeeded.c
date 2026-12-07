/*
 * XREFs of ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAssignedAccessController@AssignedAccess@Internal@1@@Z
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@_N@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AllowSetForegroundWindow@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?DoesCachedProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAA_NXZ
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WaitForSwitchToDesktop@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AutoLaunchIfNeeded(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        unsigned __int8 *a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v4; // rcx
  bool v5; // al
  int DoesTargetProfileExist; // eax
  int v7; // ebx
  __int64 v8; // rdx
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  DWORD v13; // edx
  int v14; // r8d
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  __int64 (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rdi
  bool v18; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-38h] BYREF
  __int64 *v20; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v18 = 0;
  if ( Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesCachedProfileExist(this) )
  {
    v5 = 1;
    goto LABEL_7;
  }
  DoesTargetProfileExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist(
                             v4,
                             &v18);
  v7 = DoesTargetProfileExist;
  if ( DoesTargetProfileExist >= 0 )
  {
    v5 = v18;
LABEL_7:
    if ( !v5 )
    {
      return 0LL;
    }
    v7 = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::WaitForSwitchToDesktop(v4);
    if ( v7 < 0 )
    {
      v8 = 148LL;
      goto LABEL_5;
    }
    v7 = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AllowSetForegroundWindow((Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *)((char *)this - 152));
    if ( v7 < 0 )
    {
      v8 = 151LL;
      goto LABEL_5;
    }
    v20 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.AssignedAccess.AssignedAccessController",
      0x39u,
      0x38u);
    v10 = Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessController>(v22, &v20);
    v7 = v10;
    if ( v10 >= 0 )
    {
      v19 = 0LL;
      v11 = *v20;
      v19 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v11 + 72))(
              v20,
              &v19);
      v7 = v12;
      if ( v12 >= 0 )
      {
        v17 = v19;
        v7 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<bool> *>(v19, v13, v14);
        if ( v7 >= 0 )
        {
          v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), unsigned __int8 *))(*v17)[8])(
                 v17,
                 a2);
        }
        if ( v7 >= 0 )
        {
          wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v19);
          v7 = 0;
          goto LABEL_23;
        }
        v15 = (unsigned int)v7;
        v16 = 156LL;
      }
      else
      {
        v15 = (unsigned int)v12;
        v16 = 155LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        (const char *)v15);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        153LL,
        (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        (const char *)(unsigned int)v10);
    }
LABEL_23:
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v20);
    return (unsigned int)v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    233LL,
    (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    (const char *)(unsigned int)DoesTargetProfileExist);
  v8 = 141LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    (const char *)(unsigned int)v7);
  return (unsigned int)v7;
}
