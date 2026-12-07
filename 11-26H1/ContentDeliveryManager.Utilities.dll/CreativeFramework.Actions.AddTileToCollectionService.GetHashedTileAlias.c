/*
 * XREFs of ?GetHashedTileAlias@AddTileToCollectionService@Actions@CreativeFramework@@AEAA?AVHString@Wrappers@WRL@Microsoft@@PEB_W0@Z
 * Callers:
 *     ?CreateTileIdentifier@AddTileToCollectionService@Actions@CreativeFramework@@AEAA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@PEB_W00@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@UICryptographicBufferStatics@Cryptography@Security@Windows@@@wil@@YA?AV?$com_ptr_t@UICryptographicBufferStatics@Cryptography@Security@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??$GetActivationFactory@UIHashAlgorithmNamesStatics@Core@Cryptography@Security@Windows@@@wil@@YA?AV?$com_ptr_t@UIHashAlgorithmNamesStatics@Core@Cryptography@Security@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??$GetActivationFactory@UIHashAlgorithmProviderStatics@Core@Cryptography@Security@Windows@@@wil@@YA?AV?$com_ptr_t@UIHashAlgorithmProviderStatics@Core@Cryptography@Security@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W@Z
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
const WCHAR *__fastcall CreativeFramework::Actions::AddTileToCollectionService::GetHashedTileAlias(
        __int64 a1,
        const WCHAR *a2,
        _WORD *a3,
        _WORD *a4)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, PVOID, _QWORD, __int64 *); // rdi
  const WCHAR *v11; // rax
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, HSTRING *); // rdi
  int v16; // eax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(__int64, __int64, const WCHAR *); // rdi
  int v23; // eax
  int v25; // [rsp+20h] [rbp-79h]
  HSTRING string; // [rsp+30h] [rbp-69h] BYREF
  __int64 v27; // [rsp+38h] [rbp-61h] BYREF
  __int64 *v28; // [rsp+40h] [rbp-59h] BYREF
  __int64 v29; // [rsp+48h] [rbp-51h] BYREF
  int v30; // [rsp+50h] [rbp-49h]
  __int64 v31; // [rsp+58h] [rbp-41h] BYREF
  __int64 v32; // [rsp+60h] [rbp-39h] BYREF
  __int64 *v33; // [rsp+68h] [rbp-31h] BYREF
  const WCHAR *v34[2]; // [rsp+70h] [rbp-29h] BYREF
  const void *v35[3]; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int64 v36; // [rsp+98h] [rbp-1h]
  HSTRING_HEADER v37; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v34[1] = a2;
  v30 = 0;
  v36 = 7LL;
  v35[2] = 0LL;
  LOWORD(v35[0]) = 0;
  v7 = -1LL;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a3[v8] );
  do
  {
    ++v7;
  }
  while ( a4[v7] );
  std::wstring::reserve((__int64)v35, v8 + v7 + 2);
  std::wstring::append(v35, a3);
  std::wstring::append(v35, L"_");
  std::wstring::append(v35, a4);
  wil::GetActivationFactory<Windows::Security::Cryptography::ICryptographicBufferStatics>((const WCHAR *)&v31);
  wil::GetActivationFactory<Windows::Security::Cryptography::Core::IHashAlgorithmProviderStatics>((const WCHAR *)&v33);
  v29 = 0LL;
  v9 = v31;
  v10 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD, __int64 *))(*(_QWORD *)v31 + 120LL);
  v29 = 0LL;
  v11 = (const WCHAR *)v35;
  if ( v36 >= 8 )
  {
    v11 = (const WCHAR *)v35[0];
  }
  v34[0] = v11;
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, v34);
  v13 = v10(v9, v12[1].Reserved.Reserved1, 0LL, &v29);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      508LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
      (const char *)(unsigned int)v13,
      v25);
  }
  wil::GetActivationFactory<Windows::Security::Cryptography::Core::IHashAlgorithmNamesStatics>((const WCHAR *)&v32);
  string = 0LL;
  v14 = v32;
  v15 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 64LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v16 = v15(v14, &string);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      513LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
      (const char *)(unsigned int)v16,
      v25);
  }
  v28 = 0LL;
  v17 = *v33;
  v28 = 0LL;
  v18 = (*(__int64 (__fastcall **)(__int64 *, HSTRING, __int64 **))(v17 + 48))(v33, string, &v28);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      517LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
      (const char *)(unsigned int)v18,
      v25);
  }
  v27 = 0LL;
  v19 = *v28;
  v27 = 0LL;
  v20 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v19 + 64))(v28, v29, &v27);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      519LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
      (const char *)(unsigned int)v20,
      v25);
  }
  *(_QWORD *)a2 = 0LL;
  v30 = 1;
  v21 = v31;
  v22 = *(__int64 (__fastcall **)(__int64, __int64, const WCHAR *))(*(_QWORD *)v31 + 96LL);
  WindowsDeleteString(0LL);
  *(_QWORD *)a2 = 0LL;
  v23 = v22(v21, v27, a2);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      521LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
      (const char *)(unsigned int)v23,
      v25);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v27);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v28);
  WindowsDeleteString(string);
  string = 0LL;
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v32);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v29);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v33);
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v31);
  std::wstring::_Tidy(v35, 1, 0LL);
  return a2;
}
