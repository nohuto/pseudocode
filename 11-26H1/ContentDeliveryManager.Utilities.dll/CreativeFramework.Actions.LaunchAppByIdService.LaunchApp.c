/*
 * XREFs of ?LaunchApp@LaunchAppByIdService@Actions@CreativeFramework@@AEAAXXZ
 * Callers:
 *     ?Invoke@LaunchAppByIdService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIContentManagementBroker@ContentManagement@@@wil@@YA?AV?$com_ptr_t@UIContentManagementBroker@ContentManagement@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CreativeFramework::Actions::LaunchAppByIdService::LaunchApp(
        CreativeFramework::Actions::LaunchAppByIdService *this)
{
  __int64 v2; // rax
  int v3; // eax
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, PVOID); // rsi
  const WCHAR *v6; // rax
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  int v9[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 *v10; // [rsp+28h] [rbp-40h] BYREF
  const WCHAR *v11; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER v12; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::ActivateInstance<ContentManagement::IContentManagementBroker>(&v10);
  *(_QWORD *)v9 = 0LL;
  v2 = *v10;
  *(_QWORD *)v9 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64 *, int *))(v2 + 88))(v10, v9);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      171LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\launchuri.cpp",
      (const char *)(unsigned int)v3,
      v9[0]);
  }
  v4 = *(_QWORD *)v9;
  v5 = *(__int64 (__fastcall **)(__int64, PVOID))(**(_QWORD **)v9 + 64LL);
  v6 = (const WCHAR *)((char *)this + 8);
  if ( *((_QWORD *)this + 4) >= 8uLL )
  {
    v6 = *(const WCHAR **)v6;
  }
  v11 = v6;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v12, &v11);
  v8 = v5(v4, v7[1].Reserved.Reserved1);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      172LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\launchuri.cpp",
      (const char *)(unsigned int)v8,
      v9[0]);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)v9);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v10);
}
