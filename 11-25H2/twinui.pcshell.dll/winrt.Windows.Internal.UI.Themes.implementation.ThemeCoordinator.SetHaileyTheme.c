/*
 * XREFs of ?SetHaileyTheme@ThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@AEAAJXZ
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c67ea327729698759a171a3f06b6a64f___::Run
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_EduDefaultThemeApplied@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_EduDefaultThemeApplied@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_EduDefaultThemeApplied@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?IsEduThemeWithType@EduThemeHelpers@@YA_NAEBU_GUID@@AEBW4EduThemeTypes@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_EduDefaultThemeApplied@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator::SetHaileyTheme(
        winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator *this)
{
  HRESULT v1; // eax
  unsigned __int32 v2; // ebx
  __int64 v3; // rdx
  unsigned int i; // ebx
  __int64 v5; // rax
  int v6; // eax
  const enum EduThemeTypes *v7; // r8
  int v8; // edi
  __int64 v9; // rdx
  bool v10; // di
  volatile signed __int32 *v11; // rbx
  int v13; // [rsp+40h] [rbp-59h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-51h] BYREF
  int v15; // [rsp+50h] [rbp-49h] BYREF
  int v16; // [rsp+54h] [rbp-45h] BYREF
  struct _GUID v17; // [rsp+58h] [rbp-41h] BYREF
  volatile signed __int32 *v18; // [rsp+68h] [rbp-31h] BYREF
  volatile signed __int32 *v19; // [rsp+70h] [rbp-29h] BYREF
  void **v20; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v21[48]; // [rsp+88h] [rbp-11h] BYREF
  volatile signed __int32 *v22; // [rsp+B8h] [rbp+1Fh]
  __int128 v23; // [rsp+C0h] [rbp+27h] BYREF
  GUID v24; // [rsp+D0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  ppv = 0LL;
  v1 = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 1u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, &ppv);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 40LL))(ppv);
    v2 = v1;
    if ( v1 < 0 )
    {
      v3 = 270LL;
      goto LABEL_5;
    }
    v13 = 0;
    v1 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 88LL))(ppv, &v13);
    v2 = v1;
    if ( v1 < 0 )
    {
      v3 = 273LL;
      goto LABEL_5;
    }
    v15 = 0;
    v1 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 112LL))(ppv, &v15);
    v2 = v1;
    if ( v1 < 0 )
    {
      v3 = 275LL;
      goto LABEL_5;
    }
    if ( v13 == v15 )
    {
      v16 = 0;
      v1 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 64LL))(ppv, &v16);
      v2 = v1;
      if ( v1 < 0 )
      {
        v3 = 281LL;
        goto LABEL_5;
      }
      for ( i = 0; ; ++i )
      {
        if ( (int)i >= v16 )
        {
          goto LABEL_31;
        }
        v24 = GUID_NULL;
        v5 = *(_QWORD *)ppv;
        *(_QWORD *)v17.Data4 = 0LL;
        if ( (*(int (__fastcall **)(LPVOID, _QWORD, unsigned __int8 *))(v5 + 72))(ppv, i, v17.Data4) >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, GUID *))(**(_QWORD **)v17.Data4 + 120LL))(*(_QWORD *)v17.Data4, &v24);
          if ( v6 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              511LL,
              (__int64)"pcshell\\twinui\\themecoordinator\\lib\\themecoordinator.cpp",
              (const char *)(unsigned int)v6);
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v17.Data4);
        v17.Data1 = 8;
        if ( EduThemeHelpers::IsEduThemeWithType(&v24, &v17, v7) )
        {
          break;
        }
      }
      if ( i == -1 )
      {
        goto LABEL_31;
      }
      v18 = 0LL;
      tip2::tip_test<tip2::details::merged_data<_tip_EduDefaultThemeApplied,_tip_EduDefaultThemeApplied>>::start(
        &v18,
        &v23);
      v20 = &tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::`vftable';
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v21,
        (struct wil::details::IFailureCallback *)&v20,
        0LL,
        1);
      v22 = v18;
      if ( v18 )
      {
        _InterlockedIncrement(v18 + 70);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_EduDefaultThemeApplied,_tip_EduDefaultThemeApplied>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_EduDefaultThemeApplied,_tip_EduDefaultThemeApplied>,wil::err_returncode_policy>(&v18);
      v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, __int64, _DWORD, _DWORD))(*(_QWORD *)ppv + 96LL))(
             ppv,
             0LL,
             i,
             1LL,
             0,
             0);
      if ( v8 < 0 )
      {
        v9 = 297LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v9,
          (__int64)"pcshell\\twinui\\themecoordinator\\lib\\themecoordinator.cpp",
          (const char *)(unsigned int)v8);
        tip2::test_watcher<tip2::details::merged_data<_tip_EduDefaultThemeApplied,_tip_EduDefaultThemeApplied>>::~test_watcher<tip2::details::merged_data<_tip_EduDefaultThemeApplied,_tip_EduDefaultThemeApplied>>((__int64)&v20);
        v2 = v8;
        goto LABEL_32;
      }
      v8 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 88LL))(ppv, &v13);
      if ( v8 < 0 )
      {
        v9 = 299LL;
        goto LABEL_25;
      }
      v10 = v13 == i;
      v11 = v22;
      v19 = v22;
      if ( v22 )
      {
        _InterlockedIncrement(v22 + 70);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v11 + 2));
      *((_BYTE *)v11 + 272) = v10;
      tip2::test_data_control<tip2::details::merged_data<_tip_EduDefaultThemeApplied,_tip_EduDefaultThemeApplied>>::~test_data_control<tip2::details::merged_data<_tip_EduDefaultThemeApplied,_tip_EduDefaultThemeApplied>>(&v19);
      tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v22 + 2));
      tip2::test_watcher<tip2::details::merged_data<_tip_EduDefaultThemeApplied,_tip_EduDefaultThemeApplied>>::~test_watcher<tip2::details::merged_data<_tip_EduDefaultThemeApplied,_tip_EduDefaultThemeApplied>>((__int64)&v20);
    }
LABEL_31:
    v2 = 0;
    goto LABEL_32;
  }
  v3 = 268LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v3,
    (__int64)"pcshell\\twinui\\themecoordinator\\lib\\themecoordinator.cpp",
    (const char *)(unsigned int)v1);
LABEL_32:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return v2;
}
