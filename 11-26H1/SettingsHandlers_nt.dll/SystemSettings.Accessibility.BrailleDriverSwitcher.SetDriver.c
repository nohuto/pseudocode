/*
 * XREFs of ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z
 * Callers:
 *     ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z
 * Callees:
 *     ??$?8V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z
 *     ??$_Construct_in_place@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@V12@@std@@YAXAEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@0@$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 *     std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::BrailleDriverSwitcher::SetDriver(void **a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rbp
  _DWORD *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  wil::details::in1diag3 *v12; // r9
  __int64 v14; // [rsp+30h] [rbp-78h] BYREF
  void *v15[2]; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-60h] BYREF
  __int64 v17; // [rsp+68h] [rbp-40h]
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v17 = a2;
  v6 = operator new(48LL);
  v7 = operator new(80LL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<std::function<void (long)>>::`vftable';
  std::_Construct_in_place<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>,std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>(
    (__int64)(v7 + 4),
    a3);
  v8 = std::wstring::wstring((__int64)v16, a2);
  std::wstring::wstring((__int64)v6, v8);
  v6[4] = v7 + 4;
  v6[5] = v7;
  std::wstring::_Tidy_deallocate(v9);
  v14 = 0LL;
  v15[0] = CreateThread(0LL, 0LL, SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc, v6, 0, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
    a1,
    v15);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v15);
  if ( wil::operator==<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
         a1,
         v10,
         v11,
         retaddr) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      v12,
      (void *)0x25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailledriverswitcher.cpp",
      (const char *)v12);
  }
  std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0(&v14);
  return std::wstring::_Tidy_deallocate(a2);
}
