/*
 * XREFs of ?PinApp@Actions@CreativeFramework@@YAXPEB_W_N01@Z
 * Callers:
 *     ?Invoke@TaskbarPinService@Actions@CreativeFramework@@UEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetTaskBarSuggestionsPinHelper@Actions@CreativeFramework@@YA?AV?$com_ptr_t@UITaskBarSuggestionsPinHelper@TaskBarSuggestions@UI@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CreativeFramework::Actions::PinApp(const WCHAR *this, const wchar_t *a2, __int64 a3, const wchar_t *a4)
{
  char v4; // bp
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, __int64, PVOID); // rsi
  PVOID Reserved1; // rdi
  HSTRING_HEADER *v8; // rax
  __int64 v9; // r8
  int v10; // eax
  int v11; // [rsp+20h] [rbp-88h]
  __int64 v12; // [rsp+30h] [rbp-78h] BYREF
  wchar_t *v13; // [rsp+38h] [rbp-70h] BYREF
  const WCHAR *v14; // [rsp+40h] [rbp-68h] BYREF
  HSTRING_HEADER v15; // [rsp+48h] [rbp-60h] BYREF
  HSTRING_HEADER v16; // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = (char)a4;
  v14 = this;
  v13 = word_1800E7994;
  CreativeFramework::Actions::GetTaskBarSuggestionsPinHelper(&v12);
  v5 = v12;
  v6 = *(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID))(*(_QWORD *)v12 + 48LL);
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const WCHAR **)&v13)[1].Reserved.Reserved1;
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &v14);
  LOBYTE(v11) = v4;
  LOBYTE(v9) = 1;
  v10 = v6(v5, v8[1].Reserved.Reserved1, v9, Reserved1);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      40LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\taskbarhelpers.cpp",
      (const char *)(unsigned int)v10,
      v11);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v12);
}
