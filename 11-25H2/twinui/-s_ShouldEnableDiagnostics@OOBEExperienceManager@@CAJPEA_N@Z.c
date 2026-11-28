/*
 * XREFs of ?s_ShouldEnableDiagnostics@OOBEExperienceManager@@CAJPEA_N@Z @ 0x18027BEA0
 * Callers:
 *     ?s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ @ 0x18027BB44 (-s_LaunchDiagnosticsPage@OOBEExperienceManager@@CAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024844 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800799F0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108BAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18023FC18 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ??$ActivateInstance@UIReflectedEnrollment@Enrollment@EnterpriseDeviceManagement@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIReflectedEnrollment@Enrollment@EnterpriseDeviceManagement@@@Z @ 0x180279B94 (--$ActivateInstance@UIReflectedEnrollment@Enrollment@EnterpriseDeviceManagement@@@Foundation@Win.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@H@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@H@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x18027A00C (--$WaitForCompletion@PEAU-$IAsyncOperation@H@Foundation@Windows@@@details@wil@@YAJPEAU-$IAsyncOp.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall OOBEExperienceManager::s_ShouldEnableDiagnostics(bool *a1)
{
  HMODULE LibraryW; // rax
  unsigned int LastError; // ebx
  __int64 v4; // r9
  __int64 v5; // rdx
  FARPROC ProcAddress; // rax
  int v7; // eax
  const char *v8; // r9
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  DWORD v12; // edx
  int v13; // r8d
  __int64 v14; // rdx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  __int64 *v17; // [rsp+28h] [rbp-48h] BYREF
  int v18; // [rsp+30h] [rbp-40h] BYREF
  int v19; // [rsp+34h] [rbp-3Ch] BYREF
  int v20; // [rsp+38h] [rbp-38h] BYREF
  HMODULE v21; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v23; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *a1 = 1;
  LibraryW = LoadLibraryW(L"EnrollmentAPI.dll");
  v21 = LibraryW;
  if ( LibraryW )
  {
    ProcAddress = GetProcAddress(LibraryW, "IsDeviceEnrolled");
    if ( !ProcAddress )
    {
      LastError = -2147467263;
      v4 = 2147500033LL;
      v5 = 338LL;
      goto LABEL_7;
    }
    v18 = 0;
    v7 = ((__int64 (__fastcall *)(int *))ProcAddress)(&v18);
    LastError = v7;
    if ( v7 < 0 )
    {
      v4 = (unsigned int)v7;
      v5 = 341LL;
      goto LABEL_7;
    }
    if ( v18 )
    {
      v19 = 0;
      if ( !(unsigned int)OOBEComplete(&v19) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x15C,
                      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
                      v8);
        goto LABEL_23;
      }
      v17 = 0LL;
      v23 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"EnterpriseDeviceManagement.Enrollment.ReflectedEnroller",
        0x38u,
        0x37u);
      v9 = Windows::Foundation::ActivateInstance<EnterpriseDeviceManagement::Enrollment::IReflectedEnrollment>(
             v23,
             &v17);
      LastError = v9;
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x161,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          (const char *)(unsigned int)v9);
LABEL_13:
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v17);
        goto LABEL_23;
      }
      v16 = 0LL;
      v10 = *v17;
      v16 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64 *, bool, _QWORD))(v10 + 208))(v17, v19 == 0, &v16);
      LastError = v11;
      if ( v11 < 0 )
      {
        v14 = 356LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          (const char *)(unsigned int)v11);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v16);
        goto LABEL_13;
      }
      v11 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<int> *>(v16, v12, v13);
      LastError = v11;
      if ( v11 < 0 )
      {
        v14 = 357LL;
        goto LABEL_16;
      }
      v20 = 0;
      v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), int *))(*v16)[8])(v16, &v20);
      LastError = v11;
      if ( v11 < 0 )
      {
        v14 = 360LL;
        goto LABEL_16;
      }
      *a1 = v20 != 0;
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v16);
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v17);
    }
    LastError = 0;
    goto LABEL_23;
  }
  LastError = -2147467263;
  v4 = 2147500033LL;
  v5 = 331LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)v4);
LABEL_23:
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v21);
  return LastError;
}
