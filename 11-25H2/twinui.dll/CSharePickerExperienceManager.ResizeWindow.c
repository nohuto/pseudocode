/*
 * XREFs of ?ResizeWindow@CSharePickerExperienceManager@@AEAAJUSize@Foundation@Windows@@@Z
 * Callers:
 *     ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@0@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@1@XZ
 *     ?_GetMonitorScaleForWindow@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharePickerExperienceManager::ResizeWindow(__int64 a1, __int64 a2)
{
  float v3; // xmm7_4
  float v4; // xmm6_4
  __int64 v5; // rsi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rbx
  int v7; // eax
  int v8; // eax
  const char *v9; // r9
  int MonitorScaleForWindow; // eax
  int v11; // eax
  int v12; // eax
  const char *v13; // r9
  volatile signed __int32 *v15; // [rsp+20h] [rbp-78h] BYREF
  __int64 v16; // [rsp+28h] [rbp-70h] BYREF
  enum DEVICE_SCALE_FACTOR v17; // [rsp+30h] [rbp-68h] BYREF
  volatile signed __int32 *v18; // [rsp+38h] [rbp-60h] BYREF
  HWND hWnd; // [rsp+40h] [rbp-58h] BYREF
  _DWORD v20[4]; // [rsp+48h] [rbp-50h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-40h] BYREF
  CSharePickerExperienceManager *retaddr; // [rsp+98h] [rbp+0h]

  v16 = a2;
  v3 = *(float *)&a2;
  v4 = *((float *)&a2 + 1);
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>>(&v15);
  if ( v3 <= 0.0 || v4 <= 0.0 )
  {
    if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v15) )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::operator->(
                    &v15,
                    (__int64 *)&v18)
               + 274) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(&v18);
      tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v15);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>,wil::err_returncode_policy>(&v15);
    return 2147942487LL;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 664);
    if ( v5 && *(_QWORD *)(a1 + 408) && *(_DWORD *)(a1 + 424) == 2 )
    {
      v16 = 0LL;
      v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      try
      {
        v7 = v6(v5, &v16);
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1306LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            (const char *)(unsigned int)v7,
            (int)v15);
        }
        hWnd = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v16 + 24LL))(v16, &hWnd);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1309LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            (const char *)(unsigned int)v8,
            (int)v15);
        }
        Rect = 0LL;
        if ( !GetWindowRect(hWnd, &Rect) )
        {
          wil::details::in1diag3::_Throw_GetLastError(
            retaddr,
            (void *)0x520,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            v9);
        }
        v17 = DEVICE_SCALE_FACTOR_INVALID;
        MonitorScaleForWindow = CSharePickerExperienceManager::_GetMonitorScaleForWindow(
                                  retaddr,
                                  *(HWND *)(a1 + 96),
                                  &v17);
        if ( MonitorScaleForWindow < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1315LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            (const char *)(unsigned int)MonitorScaleForWindow);
        }
        v20[0] = Rect.left;
        v20[1] = Rect.top;
        v20[3] = (int)(float)((float)((float)v17 * v4) / 100.0) + Rect.top;
        v20[2] = Rect.left + (int)(float)((float)((float)v17 * v3) / 100.0);
        v11 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *))(**(_QWORD **)(a1 + 664) + 64LL))(*(_QWORD *)(a1 + 664), v20);
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1327LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            (const char *)(unsigned int)v11,
            (int)v15);
        }
        v12 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 664) + 96LL))(*(_QWORD *)(a1 + 664));
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1328LL,
            (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
            (const char *)(unsigned int)v12,
            (int)v15);
        }
        if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v15) )
        {
          *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::operator->(
                        &v15,
                        (__int64 *)&v18)
                   + 273) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>(&v18);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x538,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          v13);
      }
    }
    if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v15) )
    {
      tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v15);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>,wil::err_returncode_policy>(&v15);
    return 0LL;
  }
}
