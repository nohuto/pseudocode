/*
 * XREFs of ?OnViewEventQueued@SearchAppDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?OnViewEvent@SearchAppDesktopExperienceView@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@3456@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$Start@PEBG@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@SA?AV01@$$QEAPEBG@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAA@XZ
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DismissCortanaApp@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?FocusNavigate@SearchAppDesktopExperienceView@@AEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExplicitDismissEnabled@SearchAppDesktopExperienceView@@AEAAXE@Z
 *     ?SetZBand@SearchAppDesktopExperienceView@@AEAAJW4ZBID@@@Z
 *     ?ShowBorder@SearchAppDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SearchAppDesktopExperienceView::OnViewEventQueued(
        SearchAppDesktopExperienceView *this,
        HSTRING string,
        struct Windows::Foundation::Collections::IPropertySet *a3)
{
  HSTRING_HEADER *v5; // rax
  HSTRING_HEADER *v6; // rax
  HSTRING_HEADER *v7; // rax
  HSTRING_HEADER *v8; // rax
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  int v11; // ebx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  HSTRING_HEADER *v14; // rax
  void (*v15)(void); // rax
  HSTRING_HEADER *v16; // rax
  HSTRING_HEADER *v17; // rax
  HSTRING_HEADER *v18; // rax
  HSTRING_HEADER *v19; // rax
  HSTRING_HEADER *v20; // rax
  int v21; // eax
  HSTRING_HEADER *v22; // rax
  Windows::Internal::ShellHelpers::PropertySetHelper *v23; // rbx
  HSTRING_HEADER *v24; // rax
  __int64 v25; // r8
  char v27[8]; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING v28; // [rsp+28h] [rbp-D8h] BYREF
  PCWSTR StringRawBuffer; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING_HEADER v30; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v32[42]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v28 = string;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::Start<unsigned short const *>(
    (CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)v32,
    &StringRawBuffer);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1807C5B88);
  if ( Microsoft::WRL::Wrappers::operator==(&v28, (__int64)v5)
    || (v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1807C5BA0),
        Microsoft::WRL::Wrappers::operator==(&v28, (__int64)v6))
    || (v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1807C5BA8),
        Microsoft::WRL::Wrappers::operator==(&v28, (__int64)v7))
    || (v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1807C5B90),
        Microsoft::WRL::Wrappers::operator==(&v28, (__int64)v8)) )
  {
    SearchAppDesktopExperienceView::FocusNavigate((__int64)this);
    goto LABEL_28;
  }
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1807C5B98);
  if ( Microsoft::WRL::Wrappers::operator==(&v28, (__int64)v9) )
  {
    v10 = SearchAppDesktopExperienceView::DismissCortanaApp(this);
    v11 = v10;
    if ( v10 >= 0 )
    {
      goto LABEL_28;
    }
    v12 = (unsigned int)v10;
    v13 = 834LL;
    goto LABEL_26;
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1807C5BC0);
  if ( Microsoft::WRL::Wrappers::operator==(&v28, (__int64)v14) )
  {
    SearchAppDesktopExperienceView::SetExplicitDismissEnabled(this, 0);
    v15 = *(void (**)(void))(**((_QWORD **)this + 10) + 112LL);
LABEL_15:
    v15();
    goto LABEL_28;
  }
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1807C5BB0);
  if ( Microsoft::WRL::Wrappers::operator==(&v28, (__int64)v16) )
  {
    *((_BYTE *)this + 196) = 1;
    v15 = *(void (**)(void))(**((_QWORD **)this + 10) + 40LL);
    goto LABEL_15;
  }
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1807C5BB8);
  if ( Microsoft::WRL::Wrappers::operator==(&v28, (__int64)v17) )
  {
    *((_BYTE *)this + 196) = 0;
    v15 = *(void (**)(void))(**((_QWORD **)this + 10) + 48LL);
    goto LABEL_15;
  }
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1807C5B28);
  if ( Microsoft::WRL::Wrappers::operator==(&v28, (__int64)v18) )
  {
LABEL_19:
    SearchAppDesktopExperienceView::ShowBorder(this, 0LL);
    goto LABEL_28;
  }
  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1807C5B30);
  if ( Microsoft::WRL::Wrappers::operator==(&v28, (__int64)v19) )
  {
    *((_BYTE *)this + 203) = 0;
    goto LABEL_19;
  }
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1807C5B18);
  if ( Microsoft::WRL::Wrappers::operator==(&v28, (__int64)v20) )
  {
    v21 = SearchAppDesktopExperienceView::SetZBand((__int64)this);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        993LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v21);
    }
    goto LABEL_28;
  }
  v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1807C5BC8);
  if ( !Microsoft::WRL::Wrappers::operator==(&v28, (__int64)v22) )
  {
LABEL_28:
    wil::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v32);
    v11 = 0;
    goto LABEL_29;
  }
  v27[0] = 0;
  v23 = Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&StringRawBuffer,
          a3);
  v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, (const WCHAR **)&off_1807C5B20);
  v11 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v23,
          (__int64)v24[1].Reserved.Reserved1,
          v25,
          v27);
  v31 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&StringRawBuffer);
  if ( v11 >= 0 )
  {
    SearchAppDesktopExperienceView::SetExplicitDismissEnabled(this, v27[0]);
    goto LABEL_28;
  }
  v12 = (unsigned int)v11;
  v13 = 868LL;
LABEL_26:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
    (const char *)v12);
LABEL_29:
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::~CortanaExperienceManager_OnEventQueued(v32);
  return (unsigned int)v11;
}
