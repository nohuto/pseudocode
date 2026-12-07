/*
 * XREFs of ??$AsWeak@UIDWMStoryboardListener@@@WRL@Microsoft@@YAJPEAUIDWMStoryboardListener@@PEAVWeakRef@01@@Z
 * Callers:
 *     ?RuntimeClassInitialize@DummyWindow@CExperienceManagerAnimationHelper@@QEAAJPEAUIDWMStoryboardListener@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIShoulderTapExperienceManager@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIShoulderTapExperienceManager@Experience@Shell@Internal@Windows@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIImmersiveWindowMessageNotification@@UITouchKeyboardExperienceManager@@UIApplicationStateChangeHandler@@UILightDismissNotification@@UIGlobalRudeWindowNotifications@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIDWMStoryboardListener@@UITextInputHostInfoProvider@@UIInputExperienceHost@KeyboardHosting@Shell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CVirtualTouchpadExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@UIInitializeTrustedComponentForegroundControl@@VIDeferralMessage@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@WHA@EAAKXZ
 *     ?Release@CVirtualTouchpadExperienceManager@@W7EAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::AsWeak<IDWMStoryboardListener>(_QWORD **a1, Microsoft::WRL::Details **a2)
{
  __int64 (__fastcall *v3)(_QWORD **, GUID *, volatile signed __int64 **); // rax
  int v4; // eax
  unsigned int v5; // ebx
  Microsoft::WRL::Details *v6; // rdx
  Microsoft::WRL::Details *v7; // rbx
  __int64 (__fastcall *v8)(Microsoft::WRL::Details *, volatile int *); // rax
  Microsoft::WRL::Details *v9; // rcx
  volatile signed __int64 *v10; // rcx
  __int64 (__fastcall *v11)(volatile signed __int64 *); // rdx
  volatile signed __int64 *v13; // rcx
  __int64 (__fastcall *v14)(__int64); // rdx
  Microsoft::WRL::Details *v15; // rcx
  __int64 (__fastcall *v16)(__int64); // rdx
  volatile signed __int64 *v17; // [rsp+30h] [rbp+10h] BYREF
  Microsoft::WRL::Details *v18; // [rsp+40h] [rbp+20h] BYREF

  v17 = 0LL;
  v3 = (__int64 (__fastcall *)(_QWORD **, GUID *, volatile signed __int64 **))**a1;
  if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::QueryInterface )
  {
    v4 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IImmersiveWindowMessageNotification,ITouchKeyboardExperienceManager,IApplicationStateChangeHandler,ILightDismissNotification,IGlobalRudeWindowNotifications,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,IDWMStoryboardListener,ITextInputHostInfoProvider,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::QueryInterface(
           (__int64)a1,
           &_uuidof__AUIWeakReferenceSource_Details_Platform__,
           &v17);
  }
  else if ( (char *)v3 == (char *)CVirtualTouchpadExperienceManager::QueryInterface )
  {
    v4 = CVirtualTouchpadExperienceManager::QueryInterface(
           (__int64)a1,
           &_uuidof__AUIWeakReferenceSource_Details_Platform__,
           &v17);
  }
  else if ( (char *)v3 == (char *)Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IShoulderTapExperienceManager>> )
  {
    v4 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IShoulderTapExperienceManager>>(
           (__int64)a1,
           &_uuidof__AUIWeakReferenceSource_Details_Platform__,
           &v17);
  }
  else
  {
    v4 = v3(a1, &_uuidof__AUIWeakReferenceSource_Details_Platform__, &v17);
  }
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = v17;
    if ( !v17 )
    {
      return v5;
    }
    v17 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64))(*v13 + 16);
    if ( v14 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v13);
      return v5;
    }
    if ( v14 != CVirtualTouchpadExperienceManager::Release )
    {
      if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
      {
LABEL_27:
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(v13);
        return v5;
      }
LABEL_44:
      (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
      return v5;
    }
LABEL_39:
    CVirtualTouchpadExperienceManager::Release((__int64)v13);
    return v5;
  }
  v18 = 0LL;
  v5 = (*(__int64 (__fastcall **)(volatile signed __int64 *, Microsoft::WRL::Details **))(*v17 + 24))(v17, &v18);
  if ( (v5 & 0x80000000) != 0 )
  {
    v15 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v13 = v17;
    if ( !v17 )
    {
      return v5;
    }
    v17 = 0LL;
    v16 = *(__int64 (__fastcall **)(__int64))(*v13 + 16);
    if ( v16 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v13);
      return v5;
    }
    if ( v16 != CVirtualTouchpadExperienceManager::Release )
    {
      if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
      {
        goto LABEL_27;
      }
      goto LABEL_44;
    }
    goto LABEL_39;
  }
  v6 = v18;
  v7 = v18;
  if ( v18 )
  {
    v8 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(*(_QWORD *)v18 + 8LL);
    if ( v8 == Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v18, (volatile int *)v18);
    }
    else
    {
      ((void (__fastcall *)(Microsoft::WRL::Details *))v8)(v18);
    }
    v6 = v18;
  }
  v9 = *a2;
  *a2 = v7;
  if ( v9 )
  {
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v9 + 16LL))(v9);
    v6 = v18;
  }
  if ( v6 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v10 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    v11 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v10 + 16);
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v10);
    }
    else if ( (char *)v11 == (char *)CVirtualTouchpadExperienceManager::Release )
    {
      CVirtualTouchpadExperienceManager::Release((__int64)v10);
    }
    else if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(v10);
    }
    else
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
    }
  }
  return 0LL;
}
