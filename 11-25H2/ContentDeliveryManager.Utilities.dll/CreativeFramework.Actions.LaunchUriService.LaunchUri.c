/*
 * XREFs of ?LaunchUri@LaunchUriService@Actions@CreativeFramework@@AEAAXXZ
 * Callers:
 *     ?Invoke@LaunchUriService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIContentManagementBroker@ContentManagement@@@wil@@YA?AV?$com_ptr_t@UIContentManagementBroker@ContentManagement@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??$wait_for_completion@_NUtype@?$MapToSmartType@EX@details@wil@@@wil@@YA?AUtype@?$MapToSmartType@EX@details@0@PEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?CreateApplicationUserModelIdFromPackageData@LaunchUriService@Actions@CreativeFramework@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
void __fastcall CreativeFramework::Actions::LaunchUriService::LaunchUri(void **this)
{
  int v2; // eax
  unsigned __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, PVOID, PVOID, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // r14
  const WCHAR *v6; // rax
  PVOID Reserved1; // rsi
  const WCHAR *v8; // rax
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID, void *, _QWORD); // r15
  unsigned int v15; // esi
  void *v16; // r14
  const WCHAR *v17; // r9
  const WCHAR *v18; // r8
  __int64 ApplicationUserModelIdFromPackageData; // rax
  HSTRING_HEADER *v20; // rax
  int v21; // eax
  int v22; // [rsp+20h] [rbp-69h]
  _BYTE v23[8]; // [rsp+30h] [rbp-59h] BYREF
  __int64 v24; // [rsp+38h] [rbp-51h] BYREF
  const WCHAR *v25; // [rsp+40h] [rbp-49h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-41h] BYREF
  __int64 v27; // [rsp+50h] [rbp-39h] BYREF
  void *v28[3]; // [rsp+58h] [rbp-31h] BYREF
  __int64 v29; // [rsp+70h] [rbp-19h]
  HSTRING_HEADER v30; // [rsp+78h] [rbp-11h] BYREF
  __int64 v31; // [rsp+90h] [rbp+7h]
  HSTRING_HEADER v32; // [rsp+98h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  wil::ActivateInstance<ContentManagement::IContentManagementBroker>(&v27);
  v24 = 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v27 + 88LL))(v27, &v24);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      115LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\launchuri.cpp",
      (const char *)(unsigned int)v2,
      v22);
  }
  v3 = 7LL;
  v29 = 7LL;
  v28[2] = 0LL;
  LOWORD(v28[0]) = 0;
  if ( *((_BYTE *)this + 113) )
  {
    std::wstring::operator=(v28, this + 5);
    v3 = v29;
  }
  v26 = 0LL;
  v4 = v24;
  v5 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v24 + 48LL);
  v26 = 0LL;
  v6 = (const WCHAR *)v28;
  if ( v3 >= 8 )
  {
    v6 = (const WCHAR *)v28[0];
  }
  v25 = v6;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, &v25)[1].Reserved.Reserved1;
  v8 = (const WCHAR *)(this + 1);
  if ( (unsigned __int64)this[4] >= 8 )
  {
    v8 = *(const WCHAR **)v8;
  }
  v25 = v8;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v25);
  v10 = v5(v4, v9[1].Reserved.Reserved1, Reserved1, &v26);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      124LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\launchuri.cpp",
      (const char *)(unsigned int)v10,
      v22);
  }
  wil::wait_for_completion<bool,wil::details::MapToSmartType<unsigned char,void>::type>(v23, v26, v11);
  if ( *((_BYTE *)this + 112) )
  {
    v13 = v24;
    v14 = *(__int64 (__fastcall **)(__int64, PVOID, void *, _QWORD))(*(_QWORD *)v24 + 56LL);
    v15 = *((_DWORD *)this + 29);
    v16 = this[13];
    v17 = (const WCHAR *)(this + 9);
    if ( (unsigned __int64)this[12] >= 8 )
    {
      v17 = *(const WCHAR **)v17;
    }
    v18 = (const WCHAR *)(this + 5);
    if ( (unsigned __int64)this[8] >= 8 )
    {
      v18 = *(const WCHAR **)v18;
    }
    ApplicationUserModelIdFromPackageData = CreativeFramework::Actions::LaunchUriService::CreateApplicationUserModelIdFromPackageData(
                                              v12,
                                              (__int64)&v32,
                                              v18,
                                              v17);
    if ( *(_QWORD *)(ApplicationUserModelIdFromPackageData + 24) >= 8uLL )
    {
      ApplicationUserModelIdFromPackageData = *(_QWORD *)ApplicationUserModelIdFromPackageData;
    }
    v25 = (const WCHAR *)ApplicationUserModelIdFromPackageData;
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v25);
    v21 = v14(v13, v20[1].Reserved.Reserved1, v16, v15);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        132LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\launchuri.cpp",
        (const char *)(unsigned int)v21);
    }
    v31 = 0LL;
    std::wstring::_Tidy((const void **)&v32.Reserved.Reserved1, 1, 0LL);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v26);
  std::wstring::_Tidy((const void **)v28, 1, 0LL);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v24);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v27);
}
