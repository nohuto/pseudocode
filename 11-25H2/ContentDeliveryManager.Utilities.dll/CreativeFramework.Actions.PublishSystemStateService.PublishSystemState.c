/*
 * XREFs of ?PublishSystemState@PublishSystemStateService@Actions@CreativeFramework@@AEAAXXZ
 * Callers:
 *     ?Invoke@PublishSystemStateService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIContentManagementBroker@ContentManagement@@@wil@@YA?AV?$com_ptr_t@UIContentManagementBroker@ContentManagement@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall CreativeFramework::Actions::PublishSystemStateService::PublishSystemState(
        CreativeFramework::Actions::PublishSystemStateService *this)
{
  __int64 v2; // rax
  int v3; // eax
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, PVOID, _QWORD, __int64); // r14
  __int64 v6; // rsi
  unsigned int v7; // ebp
  const WCHAR *v8; // rax
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  int v11; // [rsp+20h] [rbp-68h]
  __int64 v12; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-50h] BYREF
  const WCHAR *v14; // [rsp+40h] [rbp-48h] BYREF
  HSTRING_HEADER v15; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  wil::ActivateInstance<ContentManagement::IContentManagementBroker>(&v13);
  v12 = 0LL;
  v2 = *v13;
  v12 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v2 + 104))(v13, &v12);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      37LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\publishsystemstate.cpp",
      (const char *)(unsigned int)v3,
      v11);
  }
  v4 = v12;
  v5 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD, __int64))(*(_QWORD *)v12 + 48LL);
  v6 = *((_QWORD *)this + 5);
  v7 = *((_DWORD *)this + 12);
  v8 = (const WCHAR *)((char *)this + 8);
  if ( *((_QWORD *)this + 4) >= 8uLL )
  {
    v8 = *(const WCHAR **)v8;
  }
  v14 = v8;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, &v14);
  v10 = v5(v4, v9[1].Reserved.Reserved1, v7, v6);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      38LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\publishsystemstate.cpp",
      (const char *)(unsigned int)v10,
      v11);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v12);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v13);
}
