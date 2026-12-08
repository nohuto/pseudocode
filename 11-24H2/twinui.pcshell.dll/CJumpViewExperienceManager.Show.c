/*
 * XREFs of ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIJumpViewParams@JumpView@Shell@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIJumpViewParams@JumpView@Shell@Internal@1@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z
 *     ??0?$ActivityBase@VJumpViewProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA@PEAUIPropertySet@Collections@Foundation@3@@Z
 *     ??1ShowJumpViewActivity@JumpViewProvider@@QEAA@XZ
 *     ??4ShowJumpViewActivity@JumpViewProvider@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarJumplistOnHover@@@details@wil@@QEAA_NXZ
 *     ?BeginJumpViewTelemetryTimeout@CJumpViewExperienceManager@@AEAAXXZ
 *     ?BeginTelemetryActivity@CJumpViewExperienceManager@@AEAA?AVShowJumpViewActivity@JumpViewProvider@@PEAUIJumpViewParams@JumpView@Shell@Internal@Windows@@@Z
 *     ?CancelJumpViewTelemetryTimeout@CJumpViewExperienceManager@@AEAAXXZ
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EnsureActivationArgs@CJumpViewExperienceManager@@AEAAJXZ
 *     ?FireCancelledEvent@CJumpViewExperienceManager@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsShowingOnHover@CJumpViewExperienceManager@@AEAA_NXZ
 *     ?JumpViewCancelledByAnotherInvoke@ShowJumpViewActivity@JumpViewProvider@@QEAAXXZ
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?Split@ShowJumpViewActivity@JumpViewProvider@@QEAA?AV12@XZ
 *     ?StartMouseHoverHook@CJumpViewExperienceManager@@AEAAXXZ
 *     ?Stop@?$ActivityBase@VJumpViewProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@ShowJumpViewActivity@JumpViewProvider@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CJumpViewExperienceManager::Show(Microsoft::WRL::Wrappers::Details **this, HSTRING a2, HSTRING a3)
{
  Microsoft::WRL::Wrappers::Details **v4; // rdi
  int v5; // eax
  Microsoft::WRL::Wrappers::Details **v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // ecx
  char v14; // r15
  struct wil::details::IFailureCallback *v15; // rax
  _QWORD *v16; // rax
  int v17; // eax
  int v18; // eax
  HSTRING_HEADER *v19; // rax
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // r8
  int v21; // eax
  __int64 v22; // rdx
  bool IsShowingOnHover; // al
  __int64 v24; // rcx
  struct Windows::Foundation::Collections::IPropertySet *v25; // rbx
  HSTRING_HEADER *v26; // rax
  struct Windows::Foundation::Collections::IPropertySet *v27; // r9
  int v28; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v29; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v30; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v33; // [rsp+44h] [rbp-BCh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v36[42]; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v37[42]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  v4 = this;
  v30 = a2;
  if ( *((_DWORD *)this + 48) != 2 )
  {
    if ( *(_DWORD *)this[103] == 1 )
    {
      v5 = Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(this[46], a2, a3);
      this = v4;
      if ( v5 )
      {
        CJumpViewExperienceManager::FireCancelledEvent((CJumpViewExperienceManager *)v4);
        JumpViewProvider::ShowJumpViewActivity::TransferToCurrentThread(
          (__int64)(v4 + 69),
          (struct wil::details::IFailureCallback *)v37);
        JumpViewProvider::ShowJumpViewActivity::JumpViewCancelledByAnotherInvoke((JumpViewProvider::ShowJumpViewActivity *)v37);
        CJumpViewExperienceManager::CancelJumpViewTelemetryTimeout((CJumpViewExperienceManager *)v4);
        wil::ActivityBase<JumpViewProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v37);
        JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(v37);
        this = v4;
      }
    }
    v6 = this + 46;
    v7 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 46, &v30);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        419LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    v31 = 0LL;
    v35 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Shell.JumpView.JumpViewParams",
      0x2Fu,
      0x2Eu);
    v10 = v35;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v11 = Windows::Foundation::ActivateInstance<Windows::Internal::Shell::JumpView::IJumpViewParams>(v10, &v31);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 422LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v11);
LABEL_46:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      return v8;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::Wrappers::Details *))(*(_QWORD *)v31 + 56LL))(v31, *v6);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 423LL;
      goto LABEL_12;
    }
    v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 272LL))(v31, (__int64)v4 + 508);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 424LL;
      goto LABEL_12;
    }
    v32 = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 304LL))(v31, &v32);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 427LL;
      goto LABEL_12;
    }
    v13 = 6;
    if ( v32 > 0 )
    {
      v13 = v32;
    }
    *((_DWORD *)v4 + 128) = v13;
    LOBYTE(v28) = 0;
    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v31 + 320LL))(v31, &v28);
    v8 = v11;
    if ( v11 < 0 )
    {
      v12 = 438LL;
      goto LABEL_12;
    }
    *((_BYTE *)v4 + 529) = (_BYTE)v28 != 0;
    v14 = 0;
    wil::ActivityBase<JumpViewProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<JumpViewProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v36);
    v36[0] = (volatile signed __int32 *)&JumpViewProvider::ShowJumpViewActivity::`vftable';
    if ( *(_DWORD *)v4[103] != 1 )
    {
      v15 = CJumpViewExperienceManager::BeginTelemetryActivity(
              (__int64)v4,
              (struct wil::details::IFailureCallback *)v37,
              v31);
      JumpViewProvider::ShowJumpViewActivity::operator=((__int64)v36, (__int64)v15);
      JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(v37);
      v16 = JumpViewProvider::ShowJumpViewActivity::Split((__int64)v36, v37);
      JumpViewProvider::ShowJumpViewActivity::operator=((__int64)(v4 + 69), (__int64)v16);
      JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(v37);
      v14 = 1;
    }
    CJumpViewExperienceManager::BeginJumpViewTelemetryTimeout(v4);
    v17 = CJumpViewExperienceManager::EnsureActivationArgs((HSTRING *)v4);
    v8 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        453LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
LABEL_45:
      JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(v36);
      goto LABEL_46;
    }
    v29 = 0LL;
    v35 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v18 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v35,
            (__int64 *)&v29);
    v8 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        456LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v18);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      goto LABEL_45;
    }
    Windows::Internal::ShellHelpers::PropertySetHelper::PropertySetHelper(
      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v30,
      v29);
    v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&JumpViewExperienceEvents::Param_LaunchArgumentString);
    v21 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v30,
            (HSTRING)v19[1].Reserved.Reserved1,
            v20,
            (__int64)a2);
    v8 = v21;
    if ( v21 < 0 )
    {
      v22 = 458LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      goto LABEL_44;
    }
    if ( *((_DWORD *)v4 + 48) )
    {
      v21 = CSingleViewShellExperience::NavigateView((__int64)(v4 + 19), 3u);
      v8 = v21;
      if ( v21 < 0 )
      {
        v22 = 486LL;
        goto LABEL_43;
      }
      v25 = v29;
      v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &hstringHeader,
              (const WCHAR **)&JumpViewExperienceEvents::NotifyLaunchArguments);
      v21 = CSingleViewShellExperience::Reactivate(
              (CSingleViewShellExperience *)(v4 + 19),
              (HSTRING)v26[1].Reserved.Reserved1,
              v25,
              v27);
      v8 = v21;
      if ( v21 < 0 )
      {
        v22 = 488LL;
        goto LABEL_43;
      }
      *((_BYTE *)v4 + 528) = 1;
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl) )
    {
      IsShowingOnHover = CJumpViewExperienceManager::IsShowingOnHover((CJumpViewExperienceManager *)v4);
      v24 = (__int64)(v4 + 19);
      if ( IsShowingOnHover )
      {
        v21 = CSingleViewShellExperience::Show(
                v24,
                (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
        v8 = v21;
        if ( v21 < 0 )
        {
          v22 = 468LL;
          goto LABEL_43;
        }
        CJumpViewExperienceManager::StartMouseHoverHook((CJumpViewExperienceManager *)v4);
      }
      else
      {
        v21 = CSingleViewShellExperience::Show(
                v24,
                *((_BYTE *)v4 + 529) == 0 ? (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)4 : 0);
        v8 = v21;
        if ( v21 < 0 )
        {
          v22 = 474LL;
          goto LABEL_43;
        }
      }
    }
    else
    {
      v21 = CSingleViewShellExperience::Show(
              (__int64)(v4 + 19),
              *((_BYTE *)v4 + 529) == 0 ? (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)4 : 0);
      v8 = v21;
      if ( v21 < 0 )
      {
        v22 = 480LL;
        goto LABEL_43;
      }
    }
    v33 = 0;
    winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
      (__int64 *)v4 + 112,
      &v33);
    if ( v14 )
    {
      wil::ActivityBase<JumpViewProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v36);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity(v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
  }
  return 0LL;
}
