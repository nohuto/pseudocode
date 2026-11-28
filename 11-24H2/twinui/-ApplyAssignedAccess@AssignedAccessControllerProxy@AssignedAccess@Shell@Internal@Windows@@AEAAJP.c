/*
 * XREFs of ?ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAW4AssignedAccessType@245@@Z @ 0x180167000
 * Callers:
 *     ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x180018010 (-ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024834 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799E0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAssignedAccessController@AssignedAccess@Internal@1@@Z @ 0x18016687C (--$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Wind.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@W4AssignedAccessType@AssignedAccess@Internal@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@W4AssignedAccessType@AssignedAccess@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x180166BDC (--$WaitForCompletion@PEAU-$IAsyncOperation@W4AssignedAccessType@AssignedAccess@Internal@Windows@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::ApplyAssignedAccess(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a2)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  DWORD v7; // edx
  int v8; // r8d
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+28h] [rbp-38h] BYREF
  __int64 *v15; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v15 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.AssignedAccess.AssignedAccessController",
    0x39u,
    0x38u);
  v3 = Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessController>(v17, &v15);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v14 = 0;
    v13 = 0LL;
    v5 = *v15;
    v13 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v5 + 48))(
           v15,
           &v13);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v11 = v13;
      v4 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<enum Windows::Internal::AssignedAccess::AssignedAccessType> *>(
             v13,
             v7,
             v8);
      if ( v4 >= 0 )
        v4 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v11)[8])(v11, &v14);
      if ( v4 >= 0 )
      {
        *(_DWORD *)a2 = v14;
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v13);
        v4 = 0;
        goto LABEL_11;
      }
      v9 = (unsigned int)v4;
      v10 = 178LL;
    }
    else
    {
      v9 = (unsigned int)v6;
      v10 = 177LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      (const char *)v9);
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAD,
      (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      (const char *)(unsigned int)v3);
  }
LABEL_11:
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v15);
  return (unsigned int)v4;
}
