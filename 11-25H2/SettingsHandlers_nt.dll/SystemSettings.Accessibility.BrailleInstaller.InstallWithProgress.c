/*
 * XREFs of ?InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@$$QEAV?$function@$$A6AXI@Z@5@@Z
 * Callers:
 *     SystemSettings::Accessibility::StartBrailleFodInstallWork
 * Callees:
 *     ??$make_shared@V?$function@$$A6AXJ@Z@std@@V12@@std@@YA?AV?$shared_ptr@V?$function@$$A6AXJ@Z@std@@@0@$$QEAV?$function@$$A6AXJ@Z@0@@Z
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Accessibility::BrailleInstaller::InstallWithProgress(void **a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // rsi
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  std::_Ref_count_base *v9; // rcx
  __int64 v10; // rdx
  const char *v11; // r9
  __int64 v12; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v13[56]; // [rsp+48h] [rbp-1h] BYREF
  __int64 v14; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  HANDLE Thread; // [rsp+B0h] [rbp+67h] BYREF
  _BYTE *v17; // [rsp+C8h] [rbp+7Fh] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
  v6 = operator new(80LL);
  Thread = v6;
  v17 = v13;
  v14 = 0LL;
  std::_Func_class<long,>::_Reset_move((__int64)v13, a3);
  v7 = std::make_shared<std::function<void (long)>,std::function<void (long)>>(&v12, a2);
  *v6 = 0LL;
  v6[1] = 0LL;
  *v6 = *v7;
  v6[1] = v7[1];
  *v7 = 0LL;
  v7[1] = 0LL;
  v6[9] = 0LL;
  std::_Func_class<long,>::_Reset_move((__int64)(v6 + 2), (__int64)v13);
  v9 = (std::_Ref_count_base *)v7[1];
  if ( v9 )
  {
    std::_Ref_count_base::_Decref(v9);
  }
  std::_Func_class<void,>::~_Func_class<void,>((__int64)v13, v8);
  v17 = 0LL;
  Thread = CreateThread(0LL, 0LL, SystemSettings::Accessibility::BrailleInstaller::ThreadProcWithProgress, v6, 0, 0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(
    a1,
    &Thread);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&Thread);
  if ( (((unsigned __int64)*a1 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x26C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
      v11);
  }
  std::unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___::_unique_ptr__anonymous_namespace_::ThreadParamsWithProgress_std::default_delete__anonymous_namespace_::ThreadParamsWithProgress___(
    (__int64 *)&v17,
    v10);
}
