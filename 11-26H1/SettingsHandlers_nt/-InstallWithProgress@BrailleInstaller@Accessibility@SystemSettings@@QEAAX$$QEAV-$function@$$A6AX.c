/*
 * XREFs of ?InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@$$QEAV?$function@$$A6AXI@Z@5@@Z @ 0x180094F5C
 * Callers:
 *     SystemSettings::Accessibility::StartBrailleFodInstallWork @ 0x180044B8C (SystemSettings--Accessibility--StartBrailleFodInstallWork.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EF84 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180047670 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z @ 0x180072708 (-_Reset_move@-$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z.c)
 *     ??$?8V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z @ 0x180093F5C (--$-8V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??$make_shared@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@V12@@std@@YA?AV?$shared_ptr@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@@0@$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@0@@Z @ 0x180094440 (--$make_shared@V-$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@s.c)
 *     _anonymous_namespace_::ThreadParamsWithProgress::ThreadParamsWithProgress @ 0x180094624 (_anonymous_namespace_--ThreadParamsWithProgress--ThreadParamsWithProgress.c)
 *     std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___ @ 0x180094790 (std--unique_ptr__anonymous_namespace_--ThreadParamsWithProgress_std--default_delete__anonymous_n.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180094820 (--4-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Accessibility::BrailleInstaller::InstallWithProgress(void **a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rsi
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  wil::details::in1diag3 *v9; // r9
  __int64 v10; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v11[56]; // [rsp+48h] [rbp-1h] BYREF
  __int64 v12; // [rsp+80h] [rbp+37h]
  HANDLE Thread; // [rsp+B0h] [rbp+67h] BYREF
  _BYTE *v14; // [rsp+C8h] [rbp+7Fh] BYREF

  v6 = operator new(0x50uLL);
  Thread = v6;
  v14 = v11;
  v12 = 0LL;
  std::_Func_class<long,>::_Reset_move((__int64)v11, a3);
  v7 = std::make_shared<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>,std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus,long)>>(
         &v10,
         a2);
  v8 = anonymous_namespace_::ThreadParamsWithProgress::ThreadParamsWithProgress(v6, v7, (__int64)v11);
  v14 = 0LL;
  Thread = CreateThread(0LL, 0LL, SystemSettings::Accessibility::BrailleInstaller::ThreadProcWithProgress, v8, 0, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
    a1,
    &Thread);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&Thread);
  if ( wil::operator==<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(a1) )
    wil::details::in1diag3::Throw_GetLastError(
      v9,
      (void *)0x26C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      (const char *)v9);
  std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___(&v14);
}
