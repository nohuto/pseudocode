/*
 * XREFs of ?Invoke@AppUninstallService@Actions@CreativeFramework@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIContentManagementBroker@ContentManagement@@@wil@@YA?AV?$com_ptr_t@UIContentManagementBroker@ContentManagement@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall CreativeFramework::Actions::AppUninstallService::Invoke(
        CreativeFramework::Actions::AppUninstallService *this)
{
  __int64 v2; // rax
  int v3; // eax
  PVOID Reserved1; // rbx
  __int64 (__fastcall *v5)(PVOID, PVOID); // rsi
  _QWORD *v6; // rax
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  HSTRING_HEADER v9; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER v10; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::ActivateInstance<ContentManagement::IContentManagementBroker>(&v9.Reserved.Reserved2[8]);
  v9.Reserved.Reserved1 = 0LL;
  v2 = **(_QWORD **)&v9.Reserved.Reserved2[8];
  v9.Reserved.Reserved1 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, HSTRING_HEADER *))(v2 + 48))(*(_QWORD *)&v9.Reserved.Reserved2[8], &v9);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      271LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\appinstaller.cpp",
      (const char *)(unsigned int)v3,
      (int)v9.Reserved.Reserved1);
  }
  Reserved1 = v9.Reserved.Reserved1;
  v5 = *(__int64 (__fastcall **)(PVOID, PVOID))(*(_QWORD *)v9.Reserved.Reserved1 + 104LL);
  v6 = (_QWORD *)((char *)this + 8);
  if ( *((_QWORD *)this + 4) >= 8uLL )
  {
    v6 = (_QWORD *)*v6;
  }
  *(_QWORD *)&v9.Reserved.Reserved2[16] = v6;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v10, (const WCHAR **)&v9.Reserved.Reserved2[16]);
  v8 = v5(Reserved1, v7[1].Reserved.Reserved1);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      272LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\appinstaller.cpp",
      (const char *)(unsigned int)v8,
      (int)v9.Reserved.Reserved1);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v9);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((HSTRING_HEADER *)&v9.Reserved.Reserved2[8]);
}
