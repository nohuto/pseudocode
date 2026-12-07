/*
 * XREFs of ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@Z
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??$?8V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z
 *     ??$make_shared@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@V12@@std@@YA?AV?$shared_ptr@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@0@$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@0@@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Accessibility::BrailleInstaller::Install(void **a1, __int64 a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rdx
  __int64 v6; // rax
  std::_Ref_count_base *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  wil::details::in1diag3 *v10; // r9
  _QWORD v11[3]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE Thread; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+60h] [rbp+18h] BYREF

  v4 = operator new(16LL);
  Thread = v4;
  v5 = std::make_shared<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>,std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>(
         v11,
         a2);
  *v4 = 0LL;
  v4[1] = 0LL;
  v6 = v5[1];
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  }
  *v4 = *v5;
  v4[1] = v5[1];
  v7 = (std::_Ref_count_base *)v5[1];
  if ( v7 )
  {
    std::_Ref_count_base::_Decref(v7);
  }
  v14 = 0LL;
  Thread = CreateThread(0LL, 0LL, SystemSettings::Accessibility::BrailleInstaller::ThreadProc, v4, 0, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
    a1,
    &Thread);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&Thread);
  if ( wil::operator==<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(
         a1,
         v8,
         v9,
         retaddr) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      v10,
      (void *)0x25B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)v10);
  }
  std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___(&v14);
}
