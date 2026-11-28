/*
 * XREFs of ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x18033B94C
 * Callers:
 *     _lambda_6aea20c2a354433a4a851e4dcd1f7903_::operator() @ 0x1803379F0 (_lambda_6aea20c2a354433a4a851e4dcd1f7903_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISoftLandingUiaSearch@@@WRL@Microsoft@@@012@@Z @ 0x180318AA0 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WR_ea_180318AA0.c)
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z @ 0x18031A6D0 (-LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z.c)
 *     ?ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z @ 0x18031ACEC (-ProcessCreativeEvent@@YAJW4CreativeEventType@ContentManagement@@PEAUHSTRING__@@@Z.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x18031B060 (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ?SetCreativeImpression@@YAJPEBG@Z @ 0x18031B11C (-SetCreativeImpression@@YAJPEBG@Z.c)
 *     CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39___ @ 0x180336B7C (CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39___.c)
 *     ??$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QEA_N@Z @ 0x18033700C (--$DuplicateCreative@PEBGAEAU_FILETIME@@_N@SoftLandingTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@$$QE.c)
 *     ?CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPreference@SoftLanding@UI@Internal@Windows@@PEAUtagRECT@@@Z @ 0x180338094 (-CalculateEdgeWeight@@YAJPEAUIUIAutomation@@PEAUIUIAutomationElement@@1W4SoftLandingAlignmentPre.c)
 *     ?IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ @ 0x180339010 (-IsPersistentCampaign@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAA_NXZ.c)
 *     ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x180339440 (-SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z.c)
 *     ?_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEAUIUIAutomation@@PEAUIUIAutomationElement@@@Z @ 0x18033BFBC (-_RegisterUIAElement@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUHWND__@@PEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_PresentCreative(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  __int64 v2; // rcx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v4; // rdx
  HKEY v5; // rcx
  HWND v7; // r8
  int v8; // eax
  int v9; // ebx
  HRESULT Instance; // eax
  const unsigned __int16 *v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  int *v14; // rcx
  int v15; // eax
  const WCHAR *v16; // rax
  int v17; // eax
  HSTRING *v18; // rdx
  int v19; // eax
  char v20[8]; // [rsp+78h] [rbp-19h] BYREF
  struct IUIAutomation *pvData; // [rsp+80h] [rbp-11h] BYREF
  DWORD pcbData[2]; // [rsp+88h] [rbp-9h] BYREF
  Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *v23; // [rsp+90h] [rbp-1h] BYREF
  HWND v24; // [rsp+98h] [rbp+7h] BYREF
  struct _FILETIME v25; // [rsp+A0h] [rbp+Fh] BYREF
  struct tagRECT v26; // [rsp+A8h] [rbp+17h] BYREF
  int v27[4]; // [rsp+B8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v25 = 0LL;
  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v2 + 56), 0LL);
    if ( SHRegGetFILETIME(v5, v4, StringRawBuffer, &v25) >= 0 )
    {
      LODWORD(pvData) = 0;
      pcbData[0] = 4;
      if ( RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"OSDATA\\Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
             L"Enabled",
             0x10010u,
             0LL,
             &pvData,
             pcbData) )
      {
        pcbData[0] = 4;
        RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\RetailDemo\\OobeWrite",
          L"Enabled",
          0x20010010u,
          0LL,
          &pvData,
          pcbData);
      }
      v20[0] = (_DWORD)pvData != 0;
      v24 = (HWND)WindowsGetStringRawBuffer(*((HSTRING *)this + 7), 0LL);
      SoftLandingTelemetry::DuplicateCreative<unsigned short const *,_FILETIME &,bool>(
        (const WCHAR **)&v24,
        (__int64 *)&v25,
        v20);
      return 2147942583LL;
    }
  }
  v26 = 0LL;
  *(_OWORD *)v27 = 0LL;
  v7 = 0LL;
  v24 = 0LL;
  if ( *((_QWORD *)this + 8) )
  {
    v23 = 0LL;
    v8 = Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>((__int64 *)&v23);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B5,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v8);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      return (unsigned int)v9;
    }
    pvData = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvData);
    Instance = CoCreateInstance(
                 &CLSID_CUIAutomation,
                 0LL,
                 1u,
                 &GUID_30cbe57d_d9d0_452a_ab13_7ac5ac4825ee,
                 (LPVOID *)&pvData);
    v9 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B8,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)Instance);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvData);
      goto LABEL_23;
    }
    *(_QWORD *)pcbData = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    v11 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 8), 0LL);
    v9 = LookupAnchorPosition(pvData, v11, (struct IUIAutomationElement **)pcbData, &v24);
    if ( v9 < 0 )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
      goto LABEL_22;
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**(_QWORD **)pcbData + 344LL))(*(_QWORD *)pcbData, &v26);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 958LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_21;
    }
    Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect((RTL_SRWLOCK *)this, &v26);
    v12 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterUIAElement(
            this,
            v24,
            pvData,
            *(struct IUIAutomationElement **)pcbData);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 961LL;
      goto LABEL_20;
    }
    v14 = (int *)((char *)this + 252);
    if ( !*((_QWORD *)this + 8) )
      v14 = (int *)((char *)this + 196);
    v12 = CalculateEdgeWeight((__int64)pvData, *(__int64 *)pcbData, *((_QWORD *)this + 43), *v14, (tagRECT *)v27);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 964LL;
      goto LABEL_20;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pcbData);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pvData);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    v7 = v24;
  }
  v23 = this;
  v15 = CreateAndShowNotification__lambda_16f56dd107f65b24b925247f8e94df39_(
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this
                                                                      + (*((_QWORD *)this + 8) != 0LL ? 208LL : 152LL)),
          *((HSTRING *)this + 6),
          v7,
          &v26,
          (struct tagRECT *)v27,
          *((HSTRING *)this + 10),
          *((HSTRING *)this + 9),
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 120),
          (Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *)((char *)this + 136),
          *((HSTRING *)this + 12),
          *((HSTRING *)this + 13),
          *((HSTRING *)this + 14),
          &v23);
  v9 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CC,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v15);
    return (unsigned int)v9;
  }
  if ( !Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsPersistentCampaign(this) )
  {
    v16 = WindowsGetStringRawBuffer(*((HSTRING *)this + 7), 0LL);
    v17 = SetCreativeImpression(v16);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3D0,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v17);
  }
  v18 = (HSTRING *)((char *)this + 256);
  if ( !*((_QWORD *)this + 8) )
    v18 = (HSTRING *)((char *)this + 200);
  v19 = ProcessCreativeEvent(0, *v18);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3D2,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v19);
  return 0LL;
}
