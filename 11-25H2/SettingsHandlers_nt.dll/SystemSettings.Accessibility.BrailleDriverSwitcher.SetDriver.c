/*
 * XREFs of ?SetDriver@BrailleDriverSwitcher@Accessibility@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z
 * Callers:
 *     ?SetBrailleDriver@BrailleDriverSettings@Accessibility@SystemSettings@@QEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$QEAV?$function@$$A6AXJ@Z@5@@Z
 * Callees:
 *     ??$make_shared@V?$function@$$A6AXJ@Z@std@@V12@@std@@YA?AV?$shared_ptr@V?$function@$$A6AXJ@Z@std@@@0@$$QEAV?$function@$$A6AXJ@Z@0@@Z
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     __security_check_cookie
 *     std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Accessibility::BrailleDriverSwitcher::SetDriver(void **a1, __int128 *a2, __int64 a3)
{
  void **v6; // rdi
  void **v7; // rbx
  __int128 v8; // xmm2
  __int128 v9; // xmm1
  std::_Ref_count_base *v10; // rcx
  const char *v11; // r9
  HANDLE Thread; // [rsp+30h] [rbp-50h] BYREF
  void **v13; // [rsp+38h] [rbp-48h] BYREF
  __int128 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h]
  __int64 v16; // [rsp+58h] [rbp-28h]
  _QWORD v17[3]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v17[2] = a2;
  v6 = (void **)operator new(48LL);
  v13 = v6;
  v7 = (void **)std::make_shared<std::function<void (long)>,std::function<void (long)>>(v17, a3);
  v14 = *a2;
  v8 = v14;
  v9 = a2[1];
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 7LL;
  *(_WORD *)a2 = 0;
  *(_OWORD *)v6 = v8;
  *((_OWORD *)v6 + 1) = v9;
  v15 = 0LL;
  v16 = 7LL;
  LOWORD(v14) = 0;
  v6[4] = 0LL;
  v6[5] = 0LL;
  v6[4] = *v7;
  v6[5] = v7[1];
  *v7 = 0LL;
  v7[1] = 0LL;
  std::wstring::_Tidy_deallocate((void **)&v14);
  v10 = (std::_Ref_count_base *)v7[1];
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  v13 = 0LL;
  Thread = CreateThread(0LL, 0LL, SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc, v6, 0, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
    a1,
    &Thread);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&Thread);
  if ( (((unsigned __int64)*a1 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailledriverswitcher.cpp",
      v11);
  }
  std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0(&v13);
  std::wstring::_Tidy_deallocate((void **)a2);
}
