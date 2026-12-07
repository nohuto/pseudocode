/*
 * XREFs of ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z
 * Callers:
 *     ?GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ
 *     ?Initialize@UserCache@UserHelpers@@QEAAXXZ
 *     ?OnUserAdded@UserCache@UserHelpers@@AEAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@45@@Z
 * Callees:
 *     ??$_Construct_in_place@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@V12@@std@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@$$QEAV12@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CachedData@UserCache@UserHelpers@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z
 *     ?GetHKUForUser@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z
 *     ?GetUserSidString@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z
 *     ?GetUserTokenHandle@UserHelpers@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUIUser@System@Windows@@@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall UserHelpers::UserCache::CacheForUser(__int64 a1, UserHelpers *a2)
{
  UserHelpers *v4; // rdx
  __int64 *UserTokenHandle; // rbx
  __int64 *v6; // rax
  __int64 v7; // rcx
  std::_Ref_count_base *v8; // r8
  __int64 *UserSidString; // rax
  unsigned __int64 v10; // rax
  const void *v11; // rcx
  __int64 *HKUForUser; // rbx
  __int64 *v13; // rax
  __int64 v14; // rcx
  std::_Ref_count_base *v15; // r8
  __int64 (__fastcall *v16)(UserHelpers *, HSTRING *); // rbx
  int v17; // eax
  LPWSTR StringSid[2]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v20; // [rsp+30h] [rbp-39h] BYREF
  std::_Ref_count_base *v21; // [rsp+38h] [rbp-31h]
  __int128 v22; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v23[4]; // [rsp+60h] [rbp-9h] BYREF
  __int128 v24; // [rsp+80h] [rbp+17h] BYREF
  HSTRING v25[2]; // [rsp+90h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  StringSid[0] = (LPWSTR)a1;
  v22 = 0LL;
  std::wstring::wstring(v23);
  v24 = 0LL;
  v25[0] = 0LL;
  UserTokenHandle = (__int64 *)UserHelpers::GetUserTokenHandle((void **)StringSid, v4);
  v6 = (__int64 *)operator new(24LL);
  v20 = (__int64)v6;
  *(_OWORD *)v6 = 0LL;
  *((_DWORD *)v6 + 2) = 1;
  *((_DWORD *)v6 + 3) = 1;
  *v6 = (__int64)&std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
  std::_Construct_in_place<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
    v6 + 2,
    UserTokenHandle);
  v20 = v7;
  v21 = v8;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
    &v22,
    &v20);
  if ( v21 )
  {
    std::_Ref_count_base::_Decref(v21);
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)StringSid);
  UserSidString = (__int64 *)UserHelpers::GetUserSidString(StringSid, a2);
  v10 = std::_WChar_traits<wchar_t>::length(*UserSidString);
  std::wstring::assign((__int64)v23, v11, v10);
  wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>((void **)StringSid);
  HKUForUser = (__int64 *)UserHelpers::GetHKUForUser((HKEY *)StringSid, a2);
  v13 = (__int64 *)operator new(24LL);
  v20 = (__int64)v13;
  *(_OWORD *)v13 = 0LL;
  *((_DWORD *)v13 + 2) = 1;
  *((_DWORD *)v13 + 3) = 1;
  *v13 = (__int64)&std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::`vftable';
  std::_Construct_in_place<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
    v13 + 2,
    HKUForUser);
  v20 = v14;
  v21 = v15;
  std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>::operator=(
    &v24,
    &v20);
  if ( v21 )
  {
    std::_Ref_count_base::_Decref(v21);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)StringSid);
  if ( a2 )
  {
    v16 = *(__int64 (__fastcall **)(UserHelpers *, HSTRING *))(*(_QWORD *)a2 + 48LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      v25,
      0LL);
    v17 = v16(a2, v25);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        324LL,
        (__int64)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\textinput\\UserCache.h",
        (const char *)(unsigned int)v17,
        (int)StringSid[0]);
    }
  }
  *(_OWORD *)a1 = v22;
  v22 = 0LL;
  std::wstring::wstring(a1 + 16, (__int64)v23);
  *(_OWORD *)(a1 + 48) = v24;
  v24 = 0LL;
  *(HSTRING *)(a1 + 64) = v25[0];
  v25[0] = 0LL;
  UserHelpers::UserCache::CachedData::~CachedData((HSTRING *)&v22);
  return a1;
}
