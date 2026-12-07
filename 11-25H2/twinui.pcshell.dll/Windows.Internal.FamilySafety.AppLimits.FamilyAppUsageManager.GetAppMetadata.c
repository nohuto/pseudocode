/*
 * XREFs of ?GetAppMetadata@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAU?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$AgileHashMap@PEAUHSTRING__@@PEAU1@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U83456@$0A@@Internal@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 *     ?GetStartMenuShortcutName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 *     ?Make@?$HashMap@PEAUHSTRING__@@PEAU1@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@3456@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U83456@U?$HashMapOptions@PEAUHSTRING__@@PEAU1@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@SAJAEBU?$DefaultHash@PEAUHSTRING__@@@2345@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@PEAPEAV12345@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToLowerCase@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     ?TryGetCertSubjectName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=16 #try_helpers=1
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager::GetAppMetadata(
        __int64 a1,
        HSTRING a2,
        __int64 *a3)
{
  WCHAR *StringRawBuffer; // rdx
  void *v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  __int128 *v10; // r8
  __int64 v11; // r14
  void (__fastcall *v12)(__int64, PVOID, PVOID, _BYTE *); // rdi
  const WCHAR *v13; // rax
  PVOID Reserved1; // rbx
  HSTRING_HEADER *v15; // rax
  __int64 *v16; // rax
  bool v17; // si
  __int128 *v18; // r8
  void (__fastcall *v19)(__int64, PVOID, PVOID, _BYTE *); // rdi
  const WCHAR *v20; // rax
  PVOID v21; // rbx
  HSTRING_HEADER *v22; // rax
  void **v23; // rdx
  void (__fastcall *v24)(__int64, PVOID, PVOID, _BYTE *); // rdi
  const WCHAR *v25; // rax
  PVOID v26; // rbx
  HSTRING_HEADER *v27; // rax
  void (__fastcall *v28)(__int64, PVOID, PVOID, _BYTE *); // rdi
  const WCHAR *v29; // rax
  PVOID v30; // rbx
  HSTRING_HEADER *v31; // rax
  int v33; // [rsp+20h] [rbp-128h]
  _BYTE v34[8]; // [rsp+30h] [rbp-118h] BYREF
  __int64 v35; // [rsp+38h] [rbp-110h] BYREF
  const WCHAR *v36[2]; // [rsp+40h] [rbp-108h] BYREF
  __int64 v37; // [rsp+50h] [rbp-F8h] BYREF
  HSTRING_HEADER v38; // [rsp+58h] [rbp-F0h] BYREF
  unsigned __int64 v39; // [rsp+70h] [rbp-D8h]
  void *v40[3]; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int64 v41; // [rsp+90h] [rbp-B8h]
  __int128 v42; // [rsp+98h] [rbp-B0h] BYREF
  unsigned __int64 v43; // [rsp+B0h] [rbp-98h]
  HSTRING_HEADER v44; // [rsp+B8h] [rbp-90h] BYREF
  unsigned __int64 v45; // [rsp+D0h] [rbp-78h]
  HSTRING_HEADER v46; // [rsp+D8h] [rbp-70h] BYREF
  HSTRING_HEADER v47; // [rsp+F8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  Windows::Internal::FamilySafety::AppLimits::ToLowerCase(&v42, StringRawBuffer);
  v37 = 0LL;
  v8 = Windows::Foundation::Collections::Internal::HashMap<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::HashMapOptions<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0,1,0>>::Make(
         v7,
         v6,
         &v37);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      263LL,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
      (const char *)(unsigned int)v8,
      v33);
  }
  v35 = 0LL;
  v9 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IMap<HSTRING__ *,HSTRING__ *>,Windows::Foundation::Collections::IIterable<Windows::Foundation::Collections::IKeyValuePair<HSTRING__ *,HSTRING__ *> *>,Microsoft::WRL::FtmBase>::QueryInterface(
         v37,
         &GUID_f6d1f700_49c2_52ae_8154_826f9908773c,
         &v35);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      268LL,
      (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
      (const char *)(unsigned int)v9,
      v33);
  }
  v34[0] = 0;
  v10 = &v42;
  if ( v43 > 7 )
  {
    v10 = (__int128 *)v42;
  }
  (*(void (__fastcall **)(_QWORD, void **, __int128 *))(**(_QWORD **)(a1 + 136) + 96LL))(
    *(_QWORD *)(a1 + 136),
    v40,
    v10);
  v11 = v35;
  v12 = *(void (__fastcall **)(__int64, PVOID, PVOID, _BYTE *))(*(_QWORD *)v35 + 80LL);
  v13 = (const WCHAR *)v40;
  if ( v41 > 7 )
  {
    v13 = (const WCHAR *)v40[0];
  }
  v36[0] = v13;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v44, v36)[1].Reserved.Reserved1;
  v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, (const WCHAR **)off_1807D84F8);
  v12(v11, v15[1].Reserved.Reserved1, Reserved1, v34);
  v16 = std::wstring::operator std::basic_string_view<unsigned short>(&v42, v36);
  v17 = (unsigned __int64)v16[1] >= 0x10
     && !(unsigned int)std::_WChar_traits<unsigned short>::compare(*v16, L"win32:javaw.exe_", 16LL);
  if ( v17 )
  {
    v18 = &v42;
    if ( v43 > 7 )
    {
      v18 = (__int128 *)v42;
    }
    (*(void (__fastcall **)(_QWORD, HSTRING_HEADER *, __int128 *))(**(_QWORD **)(a1 + 136) + 104LL))(
      *(_QWORD *)(a1 + 136),
      &v38,
      v18);
    v19 = *(void (__fastcall **)(__int64, PVOID, PVOID, _BYTE *))(*(_QWORD *)v11 + 80LL);
    v20 = (const WCHAR *)&v38;
    if ( v39 > 7 )
    {
      v20 = (const WCHAR *)v38.Reserved.Reserved1;
    }
    v36[0] = v20;
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v44, v36)[1].Reserved.Reserved1;
    v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)off_1807D84F0);
    v19(v11, v22[1].Reserved.Reserved1, v21, v34);
    std::wstring::_Tidy_deallocate(&v38.Reserved.Reserved1);
  }
  if ( v40[2] && !v17 )
  {
    v23 = v40;
    if ( v41 > 7 )
    {
      v23 = (void **)v40[0];
    }
    TryGetCertSubjectName((__int64)&v44, v23, 0);
    v24 = *(void (__fastcall **)(__int64, PVOID, PVOID, _BYTE *))(*(_QWORD *)v11 + 80LL);
    v25 = (const WCHAR *)&v44;
    if ( v45 > 7 )
    {
      v25 = (const WCHAR *)v44.Reserved.Reserved1;
    }
    v36[0] = v25;
    v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, v36)[1].Reserved.Reserved1;
    v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v47, (const WCHAR **)off_1807D84E8);
    v24(v11, v27[1].Reserved.Reserved1, v26, v34);
    GetStartMenuShortcutName((__int64)&v38, v40);
    v28 = *(void (__fastcall **)(__int64, PVOID, PVOID, _BYTE *))(*(_QWORD *)v11 + 80LL);
    v29 = (const WCHAR *)&v38;
    if ( v39 > 7 )
    {
      v29 = (const WCHAR *)v38.Reserved.Reserved1;
    }
    v36[0] = v29;
    v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v47, v36)[1].Reserved.Reserved1;
    v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)off_1807D84E0);
    v28(v11, v31[1].Reserved.Reserved1, v30, v34);
    std::wstring::_Tidy_deallocate(&v38.Reserved.Reserved1);
    std::wstring::_Tidy_deallocate(&v44.Reserved.Reserved1);
  }
  v35 = 0LL;
  *a3 = v11;
  std::wstring::_Tidy_deallocate(v40);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v35);
  wil::com_ptr_t<Windows::Foundation::Collections::Internal::AgileHashMap<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::Internal::AgileHashMap<HSTRING__ *,HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultHash<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>,wil::err_returncode_policy>(&v37);
  std::wstring::_Tidy_deallocate((void **)&v42);
  return 0LL;
}
