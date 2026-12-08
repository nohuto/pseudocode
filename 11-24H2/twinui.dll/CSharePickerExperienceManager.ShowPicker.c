/*
 * XREFs of ?ShowPicker@CSharePickerExperienceManager@@AEAAJXZ
 * Callers:
 *     ?PersistentShareShow@CSharePickerExperienceManager@@AEAAJPEAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PEAUHWND__@@@Z
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AEAAXU_GUID@@@Z
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@0@XZ
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVCSharePickerExperienceManager@@@Z
 *     ??$Register@UIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@SmartCookie@@QEAAJPEAUIImmersiveWindowMessageService@@P81@EAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@ZP81@EAAJK@ZHPEAVCSharePickerExperienceManager@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@std@@@std@@QEAA@XZ
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$tip_test@V?$merged_data@U_tip_TwinuiGuidedTourAnchorValidationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SPCVND_CF@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SSSRF@@@details@wil@@QEAA_NXZ
 *     ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     ?Cleanup@CSharePickerExperienceManager@@AEAAXXZ
 *     ?CleanupStaleRegistrationsForCurrentLaunch@CSharePickerExperienceManager@@AEAAXXZ
 *     ?EnsurePickerParentIsForcedAppWindowOrUnownedWindow@CSharePickerExperienceManager@@AEAAXXZ
 *     ?Increment@TraceLoggingCorrelationVector@@QEAA_NPEAD@Z
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?MulDiv@CRect@Geometry@@SA?AU12@AEBUtagRECT@@HH@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSharePickerExperienceManager::ShowPicker(CSharePickerExperienceManager *this)
{
  DWORD CurrentThreadId; // eax
  DWORD v3; // eax
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, GUID *, GUID *, char *); // rbx
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, GUID *, GUID *, char *); // rbx
  __int64 *v12; // rsi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rsi
  void (__fastcall *v16)(__int64, _QWORD, char *); // rdi
  HWND v17; // rdi
  HMONITOR v18; // rsi
  const char *v19; // r9
  size_t v20; // rdi
  __int64 v21; // rdx
  LONG top; // ecx
  LONG right; // edx
  LONG bottom; // r8d
  int *v25; // rbx
  int DpiForMonitor; // eax
  __int64 v27; // r8
  unsigned int v28; // esi
  const char *v29; // rcx
  struct TraceLoggingCorrelationVector *v30; // rax
  HRESULT v31; // eax
  unsigned __int64 v32; // rsi
  char *v33; // rdx
  void **v34; // rbx
  unsigned __int64 v35; // rbx
  _BYTE *v36; // rax
  char *v37; // rdx
  _BYTE *v38; // r15
  const char *v39; // rdx
  _QWORD *v40; // rax
  void **v41; // rcx
  HSTRING_HEADER *v42; // rax
  int v43; // eax
  __int64 v44; // rdx
  volatile signed __int32 *v45; // [rsp+40h] [rbp-C0h] BYREF
  int v46; // [rsp+48h] [rbp-B8h] BYREF
  int v47; // [rsp+4Ch] [rbp-B4h] BYREF
  struct TraceLoggingCorrelationVector *v48; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER v49; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v50; // [rsp+70h] [rbp-90h] BYREF
  void *v51[2]; // [rsp+78h] [rbp-88h] BYREF
  size_t v52; // [rsp+88h] [rbp-78h]
  unsigned __int64 v53; // [rsp+90h] [rbp-70h]
  tagMONITORINFO mi; // [rsp+98h] [rbp-68h] BYREF
  GUID pguid; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING_HEADER v56; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v57[136]; // [rsp+F0h] [rbp-10h] BYREF
  signed __int64 v58; // [rsp+178h] [rbp+78h] BYREF
  char Src[144]; // [rsp+180h] [rbp+80h] BYREF
  char v60[144]; // [rsp+210h] [rbp+110h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  if ( *((_DWORD *)this + 94) || *((_DWORD *)this + 62) )
  {
    CurrentThreadId = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingError(
      "%S(%d) Stale registrations detected (likely from DestroyFrame event). State=%d. Auto-cleaning and proceeding to pr"
      "event user-visible failure. ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::ShowPicker",
      575,
      *((_DWORD *)this + 173),
      CurrentThreadId);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SSSRF>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SSSRF>::GetImpl'::`2'::impl) )
    {
      CSharePickerExperienceManager::CleanupStaleRegistrationsForCurrentLaunch(this);
    }
    else
    {
      CSharePickerExperienceManager::Cleanup(this);
    }
  }
  if ( *((_DWORD *)this + 106) )
  {
    v3 = GetCurrentThreadId();
    NearbyShareUXTraceLogging::TraceLoggingError(
      "%S(%d) View state is not NotReady (state=%d). ThreadId=%u",
      (const wchar_t *)"CSharePickerExperienceManager::ShowPicker",
      598,
      *((_DWORD *)this + 106),
      v3);
    return 2147947423LL;
  }
  v5 = *((_QWORD *)this + 11);
  v6 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v5 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  v7 = v6(v5, &IID_IImmersiveWindowMessageService, &GUID_fc62ce95_8396_401a_b74f_88df0d75e112, (char *)this + 64);
  if ( v7 < 0 )
  {
    v9 = 602LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = SmartCookie::Register<IImmersiveWindowMessageService,long (IImmersiveWindowMessageService::*)(unsigned int,IImmersiveWindowMessageNotification *,unsigned long *),long (IImmersiveWindowMessageService::*)(unsigned long),int,CSharePickerExperienceManager *>(
         (__int64)this + 256,
         *((_QWORD *)this + 8),
         v8);
  if ( v7 < 0 )
  {
    v9 = 609LL;
    goto LABEL_10;
  }
  v10 = *((_QWORD *)this + 11);
  v11 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, char *))(*(_QWORD *)v10 + 24LL);
  v12 = (__int64 *)((char *)this + 72);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 9);
  v7 = v11(
         v10,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         (char *)this + 72);
  if ( v7 < 0 )
  {
    v9 = 610LL;
    goto LABEL_10;
  }
  v7 = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),CSharePickerExperienceManager *>(
         (__int64)this + 128,
         *v12,
         v13,
         v14,
         (__int64)this);
  if ( v7 < 0 )
  {
    v9 = 615LL;
    goto LABEL_10;
  }
  CSharePickerExperienceManager::EnsurePickerParentIsForcedAppWindowOrUnownedWindow((HWND *)this);
  v15 = *v12;
  v16 = *(void (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v15 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 10);
  v16(v15, *((_QWORD *)this + 12), (char *)this + 80);
  v17 = (HWND)*((_QWORD *)this + 12);
  if ( v17 == GetShellWindow() )
  {
    v45 = 0LL;
    v18 = MonitorFromPoint(0LL, 1u);
    v20 = -1LL;
    if ( v18 == (HMONITOR)-1LL )
    {
      v21 = 629LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v21,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
               v19);
    }
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(v18, &mi) )
    {
      v21 = 631LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v21,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
               v19);
    }
    top = mi.rcWork.top;
    right = mi.rcWork.right;
    bottom = mi.rcWork.bottom;
    v25 = (int *)((char *)this + 104);
    *((_DWORD *)this + 26) = mi.rcWork.left;
    *((_DWORD *)this + 27) = top;
    *((_DWORD *)this + 28) = right;
    *((_DWORD *)this + 29) = bottom;
  }
  else
  {
    v25 = (int *)((char *)this + 104);
    if ( !GetWindowRect(v17, (LPRECT)((char *)this + 104)) )
    {
      v21 = 636LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v21,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
               v19);
    }
    v18 = MonitorFromRect((LPCRECT)((char *)this + 104), 2u);
    v20 = -1LL;
    if ( v18 == (HMONITOR)-1LL )
    {
      v21 = 638LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v21,
               (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
               v19);
    }
  }
  v46 = 0;
  v47 = 0;
  DpiForMonitor = GetDpiForMonitor((__int64)v18, 0LL, (__int64)&v46, (__int64)&v47);
  v28 = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      643LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)DpiForMonitor);
    return v28;
  }
  Geometry::CRect::MulDiv((int *)&v56, v25, v27, v46);
  *(_OWORD *)v51 = 0LL;
  v52 = 0LL;
  v53 = 15LL;
  LOBYTE(v51[0]) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SPCVND_CF>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SPCVND_CF>::GetImpl'::`2'::impl) )
  {
    v29 = (char *)this + 616;
    if ( *((_QWORD *)this + 80) > 0xFuLL )
    {
      v29 = *(const char **)v29;
    }
    v30 = TraceLoggingCorrelationVector::Set(v29);
    v48 = v30;
    if ( v30 )
    {
      TraceLoggingCorrelationVector::Increment(v30, v60);
      do
      {
        ++v20;
      }
      while ( v60[v20] );
      v32 = v53;
      if ( v20 <= v53 )
      {
        v33 = v60;
        goto LABEL_41;
      }
      if ( v20 > 0x7FFFFFFFFFFFFFFFLL )
      {
        std::_Xlen_string();
      }
      v35 = std::string::_Calculate_growth((__int64)v51, v20);
      v36 = std::_Allocate<16,std::_Default_allocate_traits,0>(v35 + 1);
      v37 = v60;
    }
    else
    {
      pguid = 0LL;
      v31 = CoCreateGuid(&pguid);
      v7 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          663LL,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
          (const char *)(unsigned int)v31);
        std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((void **)&v48);
LABEL_70:
        std::string::_Tidy_deallocate((__int64)v51);
        return (unsigned int)v7;
      }
      v57[130] = -127;
      *(GUID *)&v56.Reserved.Reserved1 = pguid;
      TraceLoggingCorrelationVector::CreateCvFromGuid<16>((__int64)v57, (__int128 *)&v56);
      TraceLoggingCorrelationVector::ToStringImpl(
        (TraceLoggingCorrelationVector *)v57,
        _InterlockedExchangeAdd64(&v58, 0LL),
        Src);
      do
      {
        ++v20;
      }
      while ( Src[v20] );
      v32 = v53;
      if ( v20 <= v53 )
      {
        v33 = Src;
LABEL_41:
        v34 = v51;
        v52 = v20;
        if ( v32 > 0xF )
        {
          v34 = (void **)v51[0];
        }
        memmove_0(v34, v33, v20);
        *((_BYTE *)v34 + v20) = 0;
LABEL_57:
        std::unique_ptr<TraceLoggingCorrelationVector>::~unique_ptr<TraceLoggingCorrelationVector>((void **)&v48);
        goto LABEL_61;
      }
      if ( v20 > 0x7FFFFFFFFFFFFFFFLL )
      {
        std::_Xlen_string();
      }
      v35 = std::string::_Calculate_growth((__int64)v51, v20);
      v36 = std::_Allocate<16,std::_Default_allocate_traits,0>(v35 + 1);
      v37 = Src;
    }
    v38 = v36;
    v52 = v20;
    v53 = v35;
    memcpy_0(v36, v37, v20);
    v38[v20] = 0;
    if ( v32 > 0xF )
    {
      std::_Deallocate<16,0>(v51[0], (struct std::nothrow_t *)(v32 + 1));
    }
    v51[0] = v38;
    goto LABEL_57;
  }
  v39 = (char *)this + 616;
  if ( *((_QWORD *)this + 80) > 0xFuLL )
  {
    v39 = *(const char **)v39;
  }
  v40 = IncrementCorrelationVector(&v56, v39);
  std::string::operator=(v51, (__int64)v40);
  std::string::_Tidy_deallocate((__int64)&v56);
LABEL_61:
  memset(&v49, 0, sizeof(v49));
  v41 = v51;
  if ( v53 > 0xF )
  {
    v41 = (void **)v51[0];
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    &v49,
    L"%s %lf %lf %hs %d",
    L"Windows.Internal.ShellExperience.SharePicker",
    *((float *)this + 205),
    *((float *)this + 206),
    v41,
    *((unsigned __int8 *)this + 120));
  tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>>(&v45);
  if ( tip2::tip_test<tip2::details::merged_data<_tip_TwinuiGuidedTourAnchorValidationTest,_tip_TwinuiGuidedTourAnchorValidationTest>>::operator bool((__int64 *)&v45) )
  {
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::operator->(
                  &v45,
                  (__int64 *)&v50)
             + 282) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>::~test_data_control<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>>(&v50);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ShareSheetViewCreationTest,_tip_ShareSheetViewCreationTest>,wil::err_returncode_policy>(&v45);
  v42 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v56, (const WCHAR **)&v49);
  v43 = CSingleViewShellExperience::SetArgs((HSTRING *)this + 48, (HSTRING)v42[1].Reserved.Reserved1);
  v7 = v43;
  if ( v43 < 0 )
  {
    v44 = 685LL;
LABEL_69:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v44,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      (const char *)(unsigned int)v43);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
    goto LABEL_70;
  }
  v43 = CSingleViewShellExperience::Show(
          (__int64)this + 384,
          (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
  v7 = v43;
  if ( v43 < 0 )
  {
    v44 = 686LL;
    goto LABEL_69;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v49);
  std::string::_Tidy_deallocate((__int64)v51);
  return 0LL;
}
