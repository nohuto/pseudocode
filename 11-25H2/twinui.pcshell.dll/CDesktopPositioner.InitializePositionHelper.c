/*
 * XREFs of ?InitializePositionHelper@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 * Callers:
 *     ?InitializePosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@0@Z
 *     ?InitializePositionWithShowCommand@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@PEAKPEAUtagRECT@@@Z
 * Callees:
 *     ??$As@UIOcclusionBasedApplicationViewPosition@@@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z
 *     ??0_lambda_19e03c8e42132b9889cd2e32b251bfc4_@@QEAA@AEAP8CPinnedList@@EAAJW4TaskbarLayoutType@@@ZAEAW42@AEAJ@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MaximizeWindow@@@details@wil@@QEAA_NXZ
 *     ?_GetRectAndFlagsFromPresentationArgs@CDesktopPositioner@@AEAAJPEAUIPresentationRequestedArgs@@UtagRECT@@PEAU3@PEAW4TRY_POSITION_VIEW_FLAGS@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?_GetRestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@PEAPEAUIApplicationViewPosition@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateAppViewOperationWithTitleBarAndChromeConfigured@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewOperation@@@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionViewWithOptions@CDesktopPositioner@@AEAAJPEAUIApplicationView@@UtagRECT@@W4TRY_POSITION_VIEW_FLAGS@@PEAUIApplicationViewOperation@@W4PositionScenario@@PEAUIImmersiveMonitor@@HW4BoundsPreference@WindowManagement@UI@Windows@@H@Z
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_378220c4cd2ad62831551968c42871f7_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopPositioner::InitializePositionHelper(
        CDesktopPositioner *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        struct IPresentationRequestedArgs *a4)
{
  __int64 (__fastcall *v7)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  PositionerPropertySetHelpers *v8; // rcx
  int DetailsForActivation; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int RestorePosition; // eax
  __int64 v13; // rdx
  __int64 **v14; // rax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  int v20; // eax
  __int64 v21; // rdx
  struct IApplicationViewPosition *v22; // [rsp+50h] [rbp-79h] BYREF
  struct IUnknown v23; // [rsp+58h] [rbp-71h] BYREF
  struct IApplicationViewOperation *v24; // [rsp+60h] [rbp-69h] BYREF
  struct IImmersiveMonitor *v25; // [rsp+68h] [rbp-61h] BYREF
  __int64 v26[2]; // [rsp+70h] [rbp-59h] BYREF
  struct tagRECT v27; // [rsp+80h] [rbp-49h] BYREF
  void *v28; // [rsp+90h] [rbp-39h] BYREF
  struct IApplicationView *v29; // [rsp+98h] [rbp-31h] BYREF
  _OWORD v30[2]; // [rsp+A0h] [rbp-29h] BYREF
  struct tagRECT v31; // [rsp+C0h] [rbp-9h] BYREF
  struct tagRECT v32; // [rsp+D0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v29 = (struct IApplicationView *)a3;
  v28 = 0LL;
  v7 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2;
  if ( v7 == CWin32ApplicationView::QueryInterface )
  {
    CWin32ApplicationView::QueryInterface(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v28);
  }
  else
  {
    v7(a2, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v28);
  }
  LODWORD(v23.lpVtbl) = 0;
  *(_QWORD *)&v27.left = 0LL;
  *(_QWORD *)&v27.right = 0LL;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           v8,
                           (__int64 (__fastcall ***)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))v29,
                           &v23,
                           (enum PositionerPropertySetHelpers::ActivationPropertyFlags *)&v27);
  v10 = DetailsForActivation;
  if ( DetailsForActivation >= 0 )
  {
    if ( v28 )
    {
LABEL_36:
      v10 = 0;
LABEL_37:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v28);
      return v10;
    }
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    v11 = CDesktopPositioner::CreateAppViewOperationWithTitleBarAndChromeConfigured(this, a2, &v24);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3128LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v11);
LABEL_48:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      goto LABEL_37;
    }
    v22 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MaximizeWindow>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MaximizeWindow>::GetImpl'::`2'::impl)
      && *((_BYTE *)this + 576) )
    {
      *((_BYTE *)this + 577) = ((__int64)v23.lpVtbl & 0x10) != 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    RestorePosition = CDesktopPositioner::_GetRestorePosition(
                        this,
                        a2,
                        (struct PositionerPropertySetHelpers::ViewSizePreferences *)&v27,
                        &v22);
    v10 = RestorePosition;
    if ( RestorePosition < 0 )
    {
      v13 = 3144LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)RestorePosition);
      goto LABEL_47;
    }
    if ( !v29 || !v22 )
    {
      RestorePosition = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)a2 + 320LL))(
                          a2,
                          v24);
      v10 = RestorePosition;
      if ( RestorePosition < 0 )
      {
        v13 = 3218LL;
        goto LABEL_46;
      }
      goto LABEL_35;
    }
    v26[0] = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IApplicationViewPosition>::As<IOcclusionBasedApplicationViewPosition>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v22,
                v26) >= 0 )
    {
      v14 = (__int64 **)_lambda_19e03c8e42132b9889cd2e32b251bfc4_::_lambda_19e03c8e42132b9889cd2e32b251bfc4_(
                          v30,
                          (__int64)v26,
                          (__int64)&v29,
                          (__int64)&v22);
      lambda_378220c4cd2ad62831551968c42871f7_::operator()(v14);
    }
    v32 = 0LL;
    if ( v22 )
    {
      v15 = (*(__int64 (__fastcall **)(struct IApplicationViewPosition *, struct tagRECT *))(*(_QWORD *)v22 + 24LL))(
              v22,
              &v32);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3188LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v15);
      }
    }
    v31 = 0LL;
    LODWORD(v23.lpVtbl) = 0;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v27 = v32;
    if ( (int)CDesktopPositioner::_GetRectAndFlagsFromPresentationArgs(
                this,
                a4,
                &v27,
                &v31,
                (enum TRY_POSITION_VIEW_FLAGS *)&v23,
                &v25) >= 0 )
    {
      *(_QWORD *)&v27.left = 0LL;
      v16 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
              (__int64 *)&v27.left,
              &v31);
      v10 = v16;
      if ( v16 < 0 )
      {
        v17 = 3197LL;
LABEL_26:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27.left);
LABEL_27:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
LABEL_47:
        *((_BYTE *)this + 577) = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        goto LABEL_48;
      }
      v30[0] = v31;
      v18 = CDesktopPositioner::PositionViewWithOptions(
              (__int64)this,
              a2,
              (LONG *)v30,
              (char)v23.lpVtbl,
              (__int64 *)v24,
              7,
              (__int64)v25);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3202LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
          (const char *)(unsigned int)v18);
        v16 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, struct IApplicationViewPosition *))(*(_QWORD *)v24 + 80LL))(
                v24,
                v22);
        v10 = v16;
        if ( v16 < 0 )
        {
          v17 = 3205LL;
          goto LABEL_26;
        }
        v16 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)a2 + 320LL))(
                a2,
                v24);
        v10 = v16;
        if ( v16 < 0 )
        {
          v17 = 3206LL;
          goto LABEL_26;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27.left);
      goto LABEL_34;
    }
    v20 = (*(__int64 (__fastcall **)(struct IApplicationViewOperation *, struct IApplicationViewPosition *))(*(_QWORD *)v24 + 80LL))(
            v24,
            v22);
    v10 = v20;
    if ( v20 >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IApplicationViewOperation *))(*(_QWORD *)a2 + 320LL))(
              a2,
              v24);
      v10 = v20;
      if ( v20 >= 0 )
      {
LABEL_34:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
LABEL_35:
        *((_BYTE *)this + 577) = 0;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        goto LABEL_36;
      }
      v21 = 3213LL;
    }
    else
    {
      v21 = 3212LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v21,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v20);
    goto LABEL_27;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3122LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)DetailsForActivation);
  if ( v28 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return v10;
}
