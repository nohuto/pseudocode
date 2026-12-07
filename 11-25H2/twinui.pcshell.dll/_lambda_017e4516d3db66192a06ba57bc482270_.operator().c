/*
 * XREFs of _lambda_017e4516d3db66192a06ba57bc482270_::operator()
 * Callers:
 *     _lambda_1b237cfa226cb7a358646b393456f6b8_::operator()
 *     CMultitaskingViewTaskCallback__lambda_017e4516d3db66192a06ba57bc482270___::RunTask
 * Callees:
 *     ??$convert_from_abi@UIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@winrt@@@wil@@YA?AUIGuidedSnapAssistHost@WindowSnapping@Shell@Internal@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$query@UISnapAssistCallback@@@?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISnapAssistCallback@@Uerr_exception_policy@wil@@@1@XZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?open_and_watch_errors@?$tip_test@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@@2@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
void __fastcall lambda_017e4516d3db66192a06ba57bc482270_::operator()(unsigned int *a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  int v6; // eax
  int v7; // eax
  __int64 v8; // rsi
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  signed int v12; // eax
  __int64 v13; // r8
  signed int v14; // eax
  __int64 v15; // r8
  __m128 v16; // xmm3
  float v17; // xmm2_4
  const char *v18; // r9
  int v19[2]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+40h] [rbp-98h] BYREF
  struct IUnknown *v22; // [rsp+48h] [rbp-90h] BYREF
  volatile signed __int32 *v23; // [rsp+50h] [rbp-88h] BYREF
  __int128 v24; // [rsp+58h] [rbp-80h]
  __int64 *v25; // [rsp+68h] [rbp-70h]
  char v26[8]; // [rsp+70h] [rbp-68h] BYREF
  char v27[48]; // [rsp+78h] [rbp-60h] BYREF
  volatile signed __int32 *v28; // [rsp+A8h] [rbp-30h] BYREF
  __int128 v29; // [rsp+B0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v25 = (__int64 *)a1;
  tip2::tip_test<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::open_and_watch_errors(
    (volatile signed __int32 **)a1 + 5,
    (__int64)v26);
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::query<ISnapAssistCallback>(
    (__int64 *)a1 + 2,
    (__int64 *)&v22);
  try
  {
    v4 = *a2;
    v20 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v4 + 40))(
           a2,
           4LL,
           &GUID_b63cb15a_d1aa_4a39_bc06_78e9843bf5c4,
           &v20) >= 0 )
    {
      tip2::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>::test_data_control<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2,KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>>(
        (__int64 *)&v23,
        (__int64 *)&v28);
      *((_BYTE *)v23 + 289) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>::~test_data_control<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>>(&v23);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 40LL))(v20);
    }
    v5 = *a2;
    *(_QWORD *)v19 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, GUID *))(v5 + 32))(
           a2,
           4LL,
           *((_QWORD *)a1 + 1),
           &GUID_b63cb15a_d1aa_4a39_bc06_78e9843bf5c4);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        89LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
        (const char *)(unsigned int)v6,
        (int)v19);
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *))(**(_QWORD **)v19 + 56LL))(*(_QWORD *)v19, v22);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        91LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
        (const char *)(unsigned int)v7,
        (int)v19);
    }
    wil::convert_from_abi<winrt::Windows::Internal::Shell::WindowSnapping::IGuidedSnapAssistHost>(
      (winrt *)&v21,
      *(struct IUnknown **)v19);
    v8 = *((_QWORD *)a1 + 3);
    v9 = *(_QWORD *)v8;
    v10 = (__int64)(*(_QWORD *)(v8 + 8) - *(_QWORD *)v8) >> 5;
    HIDWORD(v23) = HIDWORD(*(_QWORD *)v8);
    LODWORD(v23) = 0;
    v24 = 0LL;
    v11 = 8LL;
    if ( (_DWORD)v10 )
    {
      v11 = v9;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v21 + 48LL))(v21, v10, v11);
    if ( v12 < 0 )
    {
      winrt::throw_hresult(v12, (unsigned int *)&v23, v13);
    }
    LODWORD(v23) = 0;
    v24 = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 64LL))(v21, *(_QWORD *)(v8 + 40));
    if ( v14 < 0 )
    {
      winrt::throw_hresult(v14, (unsigned int *)&v23, v15);
    }
    v16 = (__m128)_mm_loadu_si128((const __m128i *)(v8 + 24));
    v17 = _mm_shuffle_ps(v16, v16, 85).m128_f32[0];
    LODWORD(v29) = (int)v16.m128_f32[0];
    DWORD1(v29) = (int)v17;
    DWORD2(v29) = (int)(float)(v16.m128_f32[0] + _mm_shuffle_ps(v16, v16, 170).m128_f32[0]);
    HIDWORD(v29) = (int)(float)(v17 + _mm_shuffle_ps(v16, v16, 255).m128_f32[0]);
    (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD))(**(_QWORD **)v19 + 48LL))(*(_QWORD *)v19, &v29, *a1);
    if ( v21 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v21);
    }
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x68,
      (unsigned int)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
      v18);
    tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete(v25 + 5);
    wil::convert_from_abi<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>((winrt *)&v20, v22);
    if ( v20 )
    {
      v29 = 0LL;
      *(_QWORD *)&v29 = 0LL;
      DWORD2(v29) = 0;
      v19[0] = 0;
      winrt::impl::consume_Windows_Internal_Shell_WindowSnapping_ISnapAssistCallback2<winrt::Windows::Internal::Shell::WindowSnapping::ISnapAssistCallback2>::SnapAssistCompleted(
        &v20,
        v19,
        &v29);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v20);
  }
  if ( v22 )
  {
    ((void (__fastcall *)(struct IUnknown *))v22->lpVtbl->Release)(v22);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_GuidedSnapAssistTest,_tip_GuidedSnapAssistTest>,wil::err_returncode_policy>(&v28);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v27);
}
