/*
 * XREFs of ?UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z @ 0x180200964
 * Callers:
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z @ 0x1801FD14C (-PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Inte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x180142E24 (-complete@-$tip_test@V-$merged_data@U_tip_ShareSheetResizeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ.c)
 *     tip_details_GetKernelBaseModuleHandle @ 0x180145CC0 (tip_details_GetKernelBaseModuleHandle.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DE3E0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@0@XZ @ 0x1801F8138 (--$open@V-$tip_test@V-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@t.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9604 (--1-$com_ptr_t@V-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@Uerr_returncod.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1801F9798 (--1-$test_data_control@V-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x1801F9A94 (--B-$tip_test@V-$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@tip2.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@1@XZ @ 0x1801F9B70 (--C-$tip_test@V-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA-AV-.c)
 *     ?_GetMonitorScaleForWindow@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180200C90 (-_GetMonitorScaleForWindow@CSharePickerExperienceManager@@AEAAJPEAUHWND__@@PEAW4DEVICE_SCALE_FAC.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UXETest@@@details@wil@@QEAA_NXZ @ 0x180201000 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UXETest@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePickerExperienceManager::UpdateFramePositionAndSize(__int64 a1, __int64 a2)
{
  int MonitorScaleForWindow; // eax
  LONG v5; // ebx
  LONG v6; // esi
  const char *v7; // r9
  LONG v8; // ecx
  LONG v9; // r8d
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, __int64 *); // rbx
  int v14; // eax
  int v15; // eax
  FARPROC ProcAddress; // rax
  HMODULE KernelBaseModuleHandle; // rax
  void *v19; // [rsp+20h] [rbp-40h] BYREF
  enum DEVICE_SCALE_FACTOR v20; // [rsp+28h] [rbp-38h] BYREF
  __int64 v21; // [rsp+30h] [rbp-30h] BYREF
  void *v22; // [rsp+38h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v20 = DEVICE_SCALE_FACTOR_INVALID;
  MonitorScaleForWindow = CSharePickerExperienceManager::_GetMonitorScaleForWindow(
                            (CSharePickerExperienceManager *)a1,
                            *(HWND *)(a1 + 96),
                            &v20);
  if ( MonitorScaleForWindow < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5E5,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorScaleForWindow);
  v5 = *(_DWORD *)(a1 + 724);
  v6 = *(_DWORD *)(a1 + 728);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UXETest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_UXETest>::GetImpl'::`2'::impl) )
  {
    v5 = *(_DWORD *)(a1 + 740);
    v6 = *(_DWORD *)(a1 + 744);
  }
  Rect.left = 0;
  Rect.top = 0;
  Rect.right = v5;
  Rect.bottom = v6;
  if ( !GetWindowRect(*(HWND *)(a1 + 96), &Rect) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x5F6,
      (int)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v7);
  if ( *(_BYTE *)(a1 + 816) )
  {
    v8 = (Rect.bottom - v6 - Rect.top) / 2 + Rect.top;
    v9 = (Rect.right - v5 - Rect.left) / 2 + Rect.left;
  }
  else
  {
    v8 = (int)*(float *)(a2 + 12);
    v9 = (int)*(float *)(a2 + 8);
  }
  Rect.left = v9;
  Rect.top = v8;
  LODWORD(v19) = (int)(float)((float)(v20 * v5) / 100.0);
  HIDWORD(v19) = (int)(float)((float)(v20 * v6) / 100.0);
  v10 = (int)v19;
  *(_QWORD *)(a1 + 708) = v19;
  Rect.bottom = *(_DWORD *)(a1 + 712) + v8;
  Rect.right = v9 + v10;
  v11 = (*(__int64 (__fastcall **)(_QWORD, tagRECT *))(**(_QWORD **)(a1 + 664) + 64LL))(*(_QWORD *)(a1 + 664), &Rect);
  if ( v11 < 0 )
  {
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v19);
    if ( (unsigned __int8)tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v19) )
    {
      tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetResizeTest,_tip_ShareSheetResizeTest>>::complete((__int64 *)&v19);
      ProcAddress = (FARPROC)`TestControlReporting'::`2'::s_pfnTestControlReporting;
      if ( `TestControlReporting'::`2'::s_pfnTestControlReporting
        || (KernelBaseModuleHandle = tip_details_GetKernelBaseModuleHandle(),
            ProcAddress = GetProcAddress(KernelBaseModuleHandle, "TestControlReporting"),
            (`TestControlReporting'::`2'::s_pfnTestControlReporting = (__int64)ProcAddress) != 0) )
      {
        ((void (__fastcall *)(_QWORD))ProcAddress)(0LL);
      }
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v19);
    return (unsigned int)v11;
  }
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v19);
  if ( (unsigned __int8)tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v19) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                  (__int64)&v19,
                  (__int64 *)&v22)
             + 279) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>(&v22);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v19);
  v21 = 0LL;
  v12 = *(_QWORD *)(a1 + 664);
  v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  v14 = v13(v12, &v21);
  v11 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x626,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    return (unsigned int)v11;
  }
  v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 96LL))(v21);
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x627,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return 0LL;
}
