/*
 * XREFs of _lambda_2a8f8fa06f2e0b1768a49123f6915af2_::operator()
 * Callers:
 *     std::thread::_Invoke_std::tuple__lambda_2a8f8fa06f2e0b1768a49123f6915af2____0_
 * Callees:
 *     ??$GetActivationFactory@UIUniversalAppModelStatics@WindowManagement@ApplicationModel@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIUniversalAppModelStatics@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$GetActivationFactory@UIUwpWindowLifecycleManagerStatics@UwpWindowLifecycleManagement@Shell@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIUwpWindowLifecycleManagerStatics@UwpWindowLifecycleManagement@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$GetActivationFactory@UIWindowStatics@WindowManagement@ApplicationModel@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIWindowStatics@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z
 *     ??$query_to@UIUniversalAppModelWatcher@WindowManagement@ApplicationModel@Internal@Windows@@@?$com_ptr_t@UIWindowWatcher@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEBAXPEAPEAUIUniversalAppModelWatcher@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsWindowManagerIDKEnabledForSKU@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CShellOnWindowManagerIDK@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UwpWindowLifecycleManager@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?ShouldMoveUWLMIntoShellProcess@UwpWindowLifecycleManagement@Shell@Internal@Windows@@YA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_2a8f8fa06f2e0b1768a49123f6915af2_::operator()(wil::details ***a1)
{
  HANDLE CurrentThread; // rax
  wil::details **v3; // rbx
  wil::details *v4; // rcx
  int v5; // eax
  wil::details *v6; // rcx
  wil::details **v7; // rax
  wil::details *v8; // rbx
  wil::details **v9; // rdx
  wil::details *v10; // rsi
  __int64 (__fastcall *v11)(wil::details *, wil::details **); // rdi
  wil::details **v12; // rbx
  int v13; // eax
  const WCHAR *v14; // rax
  wil::details **v15; // r8
  wil::details *v16; // rdx
  wil::details *v17; // rcx
  wil::details **v18; // rax
  _QWORD *v19; // rdi
  __int64 v20; // rbx
  wil::details *v21; // rcx
  bool v22; // bl
  __int64 v23; // r8
  __int64 v24; // r9
  Windows::Internal::ApplicationModel::WindowManagement *v25; // rcx
  Windows::Internal::Shell::UwpWindowLifecycleManagement *v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // eax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(__int64, wil::details **); // rsi
  wil::details **v32; // rdi
  wil::details *v33; // rcx
  int v34; // eax
  wil::details **v35; // rdx
  wil::details *v36; // rsi
  __int64 (__fastcall *v37)(wil::details *, wil::details **); // rdi
  wil::details **v38; // rbx
  int v39; // eax
  void *v40; // rdx
  char v41; // al
  wil::details *v42; // rcx
  int v43; // eax
  void *v44; // rdx
  wil::details *v45; // rcx
  _OWORD v46[3]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v49; // [rsp+68h] [rbp+10h] BYREF
  __int64 pulDeviceFamily; // [rsp+70h] [rbp+18h] BYREF
  __int64 v51; // [rsp+78h] [rbp+20h] BYREF

  CurrentThread = GetCurrentThread();
  SetThreadDescription(CurrentThread, L"WindowManager BAMO Thread Desktop");
  try
  {
    wil::CoInitializeEx(&v49);
    v3 = a1[2];
    v4 = v3[34];
    v3[34] = 0LL;
    if ( v4 )
    {
      (*(void (__fastcall **)(wil::details *))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v5 = CoreUICreate((__int64)(v3 + 34));
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        73LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v5,
        v46[0]);
    }
    v6 = *(wil::details **)wil::GetActivationFactory<Windows::Internal::ApplicationModel::WindowManagement::IWindowStatics>((const WCHAR *)&pulDeviceFamily);
    v7 = a1[2];
    v8 = v7[21];
    v7[21] = v6;
    if ( v6 )
    {
      (*(void (__fastcall **)(wil::details *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    if ( v8 )
    {
      (*(void (__fastcall **)(wil::details *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( pulDeviceFamily )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)pulDeviceFamily + 16LL))(pulDeviceFamily);
    }
    v9 = a1[2];
    v10 = v9[21];
    v11 = *(__int64 (__fastcall **)(wil::details *, wil::details **))(*(_QWORD *)v10 + 48LL);
    v12 = v9 + 22;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v9 + 22);
    v13 = v11(v10, v12);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        78LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v13,
        v46[0]);
    }
    v14 = wil::GetActivationFactory<Windows::Internal::ApplicationModel::WindowManagement::IUniversalAppModelStatics>((const WCHAR *)&pulDeviceFamily);
    v15 = a1[2];
    v16 = *(wil::details **)v14;
    *(_QWORD *)v14 = 0LL;
    v17 = v15[6];
    v15[6] = v16;
    if ( v17 )
    {
      (*(void (__fastcall **)(wil::details *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( pulDeviceFamily )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)pulDeviceFamily + 16LL))(pulDeviceFamily);
    }
    v18 = a1[2];
    v19 = v18 + 22;
    v20 = (__int64)(v18 + 23);
    v21 = v18[23];
    v18[23] = 0LL;
    if ( v21 )
    {
      (*(void (__fastcall **)(wil::details *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    wil::com_ptr_t<Windows::Internal::ApplicationModel::WindowManagement::IWindowWatcher,wil::err_exception_policy>::query_to<Windows::Internal::ApplicationModel::WindowManagement::IUniversalAppModelWatcher>(
      v19,
      v20);
    wil::GetActivationFactory<Windows::Internal::Shell::UwpWindowLifecycleManagement::IUwpWindowLifecycleManagerStatics>((const WCHAR *)&v51);
    LODWORD(pulDeviceFamily) = 17;
    RtlGetDeviceFamilyInfoEnum(0LL, (DWORD *)&pulDeviceFamily, 0LL);
    v22 = (_DWORD)pulDeviceFamily == 16;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_UwpWindowLifecycleManager>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UwpWindowLifecycleManager>::GetImpl'::`2'::impl,
      1u,
      v23,
      v24);
    if ( Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagerIDKEnabledForSKU(v25) )
    {
      if ( v22 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_CShellOnWindowManagerIDK>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CShellOnWindowManagerIDK>::GetImpl'::`2'::impl,
          1u,
          v27,
          v28);
      }
      if ( Windows::Internal::Shell::UwpWindowLifecycleManagement::ShouldMoveUWLMIntoShellProcess(v26) )
      {
        v29 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v51 + 56LL))(v51);
        if ( v29 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            88LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
            (const char *)(unsigned int)v29,
            v46[0]);
        }
      }
    }
    v30 = v51;
    v31 = *(__int64 (__fastcall **)(__int64, wil::details **))(*(_QWORD *)v51 + 48LL);
    v32 = a1[2];
    v33 = v32[29];
    v32[29] = 0LL;
    if ( v33 )
    {
      (*(void (__fastcall **)(wil::details *))(*(_QWORD *)v33 + 16LL))(v33);
    }
    v34 = v31(v30, v32 + 29);
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        90LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v34,
        v46[0]);
    }
    v35 = a1[2];
    v36 = v35[29];
    v37 = *(__int64 (__fastcall **)(wil::details *, wil::details **))(*(_QWORD *)v36 + 120LL);
    v38 = v35 + 30;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)v35 + 30);
    v39 = v37(v36, v38);
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        93LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
        (const char *)(unsigned int)v39,
        v46[0]);
    }
    if ( v51 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v41 = v49;
    v49 = 0;
    if ( v41 )
    {
      CoUninitialize();
    }
  }
  catch ( ... )
  {
    v46[0] = 0LL;
    __ExceptionPtrCreate(v46);
    __ExceptionPtrCurrentException((__int64)v46);
    __ExceptionPtrAssign((__int64)a1[4], (__int64)v46);
    __ExceptionPtrDestroy((__int64)v46);
    if ( *a1 )
    {
      v45 = **a1;
    }
    else
    {
      v45 = 0LL;
    }
    wil::details::SetEvent(v45, v44);
    return;
  }
  if ( *a1 )
  {
    v42 = **a1;
  }
  else
  {
    v42 = 0LL;
  }
  wil::details::SetEvent(v42, v40);
  v43 = (*(__int64 (__fastcall **)(wil::details *))(*(_QWORD *)a1[2][34] + 232LL))(a1[2][34]);
  if ( v43 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      110LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v43,
      v46[0]);
  }
}
