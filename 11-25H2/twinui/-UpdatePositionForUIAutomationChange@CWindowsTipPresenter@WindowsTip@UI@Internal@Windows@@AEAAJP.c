/*
 * XREFs of ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x180334A1C
 * Callers:
 *     ?HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@HUtagVARIANT@@@Z @ 0x18032F740 (-HandlePropertyChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAut.c)
 *     ?HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAutomationElement@@W4StructureChangeType@@PEAUtagSAFEARRAY@@@Z @ 0x18032F780 (-HandleStructureChangedEvent@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@UEAAJPEAUIUIAu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800F6A88 (-Stop@-$ActivityBase@VSoftLandingLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTours@@@details@wil@@QEAA_NXZ @ 0x18020B5D8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingGuidedTou_ea_18020B5D8.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18031A920 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@.c)
 *     ??$FindUiaElementFailed@PEBGPEBG@SoftLandingTelemetry@@SAX$$QEAPEBG0@Z @ 0x18032C0E8 (--$FindUiaElementFailed@PEBGPEBG@SoftLandingTelemetry@@SAX$$QEAPEBG0@Z.c)
 *     ??$Start@PEBG@UpdateCreative@SoftLandingTelemetry@@SA?AV01@$$QEAPEBG@Z @ 0x18032C418 (--$Start@PEBG@UpdateCreative@SoftLandingTelemetry@@SA-AV01@$$QEAPEBG@Z.c)
 *     ??1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x18032D134 (--1UpdateCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 *     ?IsCreativeWithdrawn@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ @ 0x18032F9D0 (-IsCreativeWithdrawn@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?IsVisible@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ @ 0x18032FA0C (-IsVisible@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NXZ.c)
 *     ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x180331FA4 (-SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x180336188 (-Withdraw@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::UpdatePositionForUIAutomationChange(
        HSTRING *this,
        struct IUIAutomation *a2)
{
  bool v4; // si
  HSTRING v5; // rcx
  const unsigned __int16 *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  DWORD v9; // edx
  int v10; // eax
  struct IUIAutomationElement *StringRawBuffer; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  HWND v14; // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR v15; // [rsp+48h] [rbp-B8h] BYREF
  struct tagRECT v16; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v17[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  StringRawBuffer = (struct IUIAutomationElement *)WindowsGetStringRawBuffer(this[8], 0LL);
  SoftLandingTelemetry::UpdateCreative::Start<unsigned short const *>(
    (SoftLandingTelemetry::UpdateCreative *)v17,
    (const unsigned __int16 **)&StringRawBuffer);
  v4 = 1;
  if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsVisible((RTL_SRWLOCK *)this)
    && !Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsCreativeWithdrawn((RTL_SRWLOCK *)this) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingGuidedTours>::GetImpl'::`2'::impl) )
    {
      v5 = this[61];
      if ( v5 )
      {
        v16 = 0LL;
        if ( (*(int (__fastcall **)(HSTRING, struct tagRECT *))(*(_QWORD *)v5 + 344LL))(v5, &v16) >= 0 )
          v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect((RTL_SRWLOCK *)this, &v16);
      }
    }
    else
    {
      v6 = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[9], 0LL);
      v14 = 0LL;
      v13 = 0;
      StringRawBuffer = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
      if ( (int)LookupAnchorPosition(a2, v6, (*((_DWORD *)this + 75) & 0x200) != 0, &StringRawBuffer, &v14) < 0 )
      {
        v15 = WindowsGetStringRawBuffer(this[9], 0LL);
        *(_QWORD *)&v16.left = WindowsGetStringRawBuffer(this[8], 0LL);
        SoftLandingTelemetry::FindUiaElementFailed<unsigned short const *,unsigned short const *>(
          (const WCHAR **)&v16,
          &v15);
      }
      else if ( ((int (__fastcall *)(struct IUIAutomation *, HSTRING, struct IUIAutomationElement *, int *))a2->lpVtbl->CompareElements)(
                  a2,
                  this[61],
                  StringRawBuffer,
                  &v13) >= 0
             && v13 )
      {
        v16 = 0LL;
        v7 = (*(__int64 (__fastcall **)(HSTRING, struct tagRECT *))(*(_QWORD *)this[61] + 344LL))(this[61], &v16);
        v8 = v7;
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x546,
            (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            (const char *)(unsigned int)v7);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
          goto LABEL_21;
        }
        v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect((RTL_SRWLOCK *)this, &v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
    }
  }
  if ( Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsVisible((RTL_SRWLOCK *)this)
    && v4
    && !Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::IsCreativeWithdrawn((RTL_SRWLOCK *)this)
    && (v10 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Withdraw((Windows::Internal::UI::WindowsTip::CWindowsTipPresenter *)this),
        v8 = v10,
        v10 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x558,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v10);
  }
  else
  {
    wil::ActivityBase<SoftLandingLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v17, v9);
    v8 = 0;
  }
LABEL_21:
  SoftLandingTelemetry::UpdateCreative::~UpdateCreative(v17);
  return v8;
}
