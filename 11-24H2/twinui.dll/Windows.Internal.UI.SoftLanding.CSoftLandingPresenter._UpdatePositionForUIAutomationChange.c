/*
 * XREFs of ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z
 * Callers:
 *     ?HandlePropertyChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@HUtagVARIANT@@@Z
 *     ?HandleStructureChangedEvent@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@W4StructureChangeType@@PEAUtagSAFEARRAY@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISoftLandingUiaSearch@@@WRL@Microsoft@@@012@@Z
 *     ??$Start@PEBG@UpdateCreative@SoftLandingTelemetry@@SA?AV01@$$QEAPEBG@Z
 *     ??1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ
 *     ?_IsCreativeWithdrawn@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ
 *     ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsVisible@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Withdraw@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UpdatePositionForUIAutomationChange(
        HSTRING *this,
        struct IUIAutomation *a2)
{
  bool v4; // si
  int v5; // eax
  unsigned int v6; // ebx
  const unsigned __int16 *v7; // rbx
  int v8; // eax
  DWORD v9; // edx
  int v10; // eax
  __int64 v11; // rdx
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  struct IUIAutomationElement *v14; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR StringRawBuffer; // [rsp+40h] [rbp-C0h] BYREF
  HWND v16; // [rsp+48h] [rbp-B8h] BYREF
  struct tagRECT v17; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v18[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  StringRawBuffer = WindowsGetStringRawBuffer(this[6], 0LL);
  SoftLandingTelemetry::UpdateCreative::Start<unsigned short const *>(
    (SoftLandingTelemetry::UpdateCreative *)v18,
    &StringRawBuffer);
  v4 = 1;
  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsVisible((RTL_SRWLOCK *)this)
    || Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_IsCreativeWithdrawn((RTL_SRWLOCK *)this) )
  {
    goto LABEL_13;
  }
  StringRawBuffer = 0LL;
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>((__int64 *)&StringRawBuffer);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = WindowsGetStringRawBuffer(this[8], 0LL);
    v16 = 0LL;
    v13 = 0;
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( (int)LookupAnchorPosition(a2, v7, &v14, &v16) >= 0
      && ((int (__fastcall *)(struct IUIAutomation *, HSTRING, struct IUIAutomationElement *, int *))a2->lpVtbl->CompareElements)(
           a2,
           this[42],
           v14,
           &v13) >= 0
      && v13 )
    {
      v17 = 0LL;
      v8 = (*(__int64 (__fastcall **)(HSTRING, struct tagRECT *))(*(_QWORD *)this[42] + 344LL))(this[42], &v17);
      v6 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          690LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        goto LABEL_10;
      }
      v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect((RTL_SRWLOCK *)this, &v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
LABEL_13:
    if ( Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsVisible((RTL_SRWLOCK *)this)
      && v4
      && !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_IsCreativeWithdrawn((RTL_SRWLOCK *)this) )
    {
      v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::Withdraw((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this);
      v6 = v10;
      if ( v10 < 0 )
      {
        v11 = 703LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
          (const char *)(unsigned int)v10);
        goto LABEL_22;
      }
      v10 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage((Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)this);
      v6 = v10;
      if ( v10 < 0 )
      {
        v11 = 705LL;
        goto LABEL_18;
      }
    }
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v18, v9);
    v6 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    678LL,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)(unsigned int)v5);
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
LABEL_22:
  SoftLandingTelemetry::UpdateCreative::~UpdateCreative(v18);
  return v6;
}
