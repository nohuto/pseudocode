/*
 * XREFs of ?CreateInstance@TouchKeyboardExperienceManagerCF@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VTouchKeyboardExperienceManager2@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTouchKeyboardExperienceManager2@@@Z
 *     ??$MakeAndInitialize@VTouchKeyboardExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVTouchKeyboardExperienceManager@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveWindowMessageNotification@@UITouchKeyboardExperienceManager@@UIApplicationStateChangeHandler@@UILightDismissNotification@@UIGlobalRudeWindowNotifications@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIDWMStoryboardListener@@UITextInputHostInfoProvider@@UIInputExperienceHost@KeyboardHosting@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VCImmersiveShellComponentWithGITSite@@UIWeakReferenceSource@@UITouchKeyboardExperienceManager@@UITextInputHostInfoProvider@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIInputExperienceHost@KeyboardHosting@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?InternalRelease@?$ComPtr@VTouchKeyboardExperienceManager2@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VTouchKeyboardExperienceManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TouchKeyboardExperienceManagerCF::CreateInstance(
        TouchKeyboardExperienceManagerCF *this,
        struct IUnknown *a2,
        struct _GUID *a3,
        void **a4)
{
  char IsEnabled; // al
  int v8; // eax
  int CanCastTo; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  const struct _GUID *v12; // rcx
  TouchKeyboardExperienceManager *v13; // rcx
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  const struct _GUID *v17; // rcx
  const struct _GUID *v18; // rcx
  void *v19; // r8
  TouchKeyboardExperienceManager *v20; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  TouchKeyboardExperienceManager *v22; // [rsp+38h] [rbp+18h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    return 2147746064LL;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
  v22 = 0LL;
  if ( !IsEnabled )
  {
    Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalRelease((__int64 *)&v22);
    v14 = Microsoft::WRL::Details::MakeAndInitialize<TouchKeyboardExperienceManager,TouchKeyboardExperienceManager,>(&v22);
    CanCastTo = v14;
    if ( v14 < 0 )
    {
      v15 = (unsigned int)v14;
      v16 = 37LL;
      goto LABEL_32;
    }
    *a4 = 0LL;
    if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v17, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      v20 = v22;
      *a4 = v22;
      (*(void (__fastcall **)(TouchKeyboardExperienceManager *))(*(_QWORD *)v20 + 8LL))(v20);
      CanCastTo = 0;
      goto LABEL_30;
    }
    if ( InlineIsEqualGUID(v18, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
    {
      *a4 = v22;
LABEL_22:
      CanCastTo = 0;
      goto LABEL_28;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
                  (__int64)v22 + 8,
                  a3,
                  a4);
    if ( CanCastTo == -2147467262 )
    {
      if ( InlineIsEqualGUID(a3, &_uuidof__AUIWeakReferenceSource_Details_Platform__) )
      {
        *a4 = v19;
        goto LABEL_22;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::CanCastTo(
                    (__int64)v19 + 8,
                    a3,
                    (__int64)a4);
    }
    if ( CanCastTo < 0 )
    {
LABEL_30:
      if ( CanCastTo >= 0 )
      {
        Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalRelease((__int64 *)&v22);
        return 0LL;
      }
      v15 = (unsigned int)CanCastTo;
      v16 = 38LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanagercf.cpp",
        (const char *)v15);
      Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager>::InternalRelease((__int64 *)&v22);
      return (unsigned int)CanCastTo;
    }
LABEL_28:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    goto LABEL_30;
  }
  Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager2>::InternalRelease((__int64 *)&v22);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<TouchKeyboardExperienceManager2,TouchKeyboardExperienceManager2,>((volatile signed __int64 **)&v22);
  CanCastTo = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 31LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanagercf.cpp",
      (const char *)v10);
    Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager2>::InternalRelease((__int64 *)&v22);
    return (unsigned int)CanCastTo;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(a3, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v12, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    v13 = v22;
    *a4 = v22;
    (*(void (__fastcall **)(TouchKeyboardExperienceManager *))(*(_QWORD *)v13 + 8LL))(v13);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,CImmersiveShellComponentWithGITSite,IWeakReferenceSource,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::CanCastTo(
                  (__int64)v22,
                  a3,
                  (__int64)a4);
    if ( CanCastTo >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
    }
  }
  if ( CanCastTo < 0 )
  {
    v10 = (unsigned int)CanCastTo;
    v11 = 32LL;
    goto LABEL_13;
  }
  Microsoft::WRL::ComPtr<TouchKeyboardExperienceManager2>::InternalRelease((__int64 *)&v22);
  return 0LL;
}
