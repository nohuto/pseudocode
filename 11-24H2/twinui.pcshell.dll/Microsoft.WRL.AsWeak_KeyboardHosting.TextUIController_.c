/*
 * XREFs of ??$AsWeak@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@YAJPEAVTextUIController@KeyboardHosting@@PEAVWeakRef@01@@Z
 * Callers:
 *     ?InitializeViewCoordinators@TextUIController@KeyboardHosting@@QEAAJXZ
 *     ?OnChromeOffsetsChanged@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@@Z
 *     ?OnCommand@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 *     ?OnInputAppRequestedHide@TextUIController@KeyboardHosting@@QEAAJI_N@Z
 *     ?OnInputAppRequestedResize@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@@Z
 *     ?OnInputAppRequestedShow@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@UTextUIViewOptions@2@@Z
 *     ?OnPositionChanged@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@@Z
 *     ?QueueAnimationGapTask@TextUIController@KeyboardHosting@@AEAAJK@Z
 *     ?QueueSizeOrModeChangeTask@TextUIController@KeyboardHosting@@AEAAJXZ
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@VFtmBase@23@UIWeakReferenceSource@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UILightDismissNotification@@UIDWMStoryboardListener@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@UIInitializeTrustedComponentForegroundControl@@VIDeferralMessage@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@WHA@EAAKXZ
 *     ?Release@CVirtualTouchpadExperienceManager@@W7EAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::AsWeak<KeyboardHosting::TextUIController>(volatile signed __int64 *a1, __int64 *a2)
{
  const struct _GUID *v4; // rcx
  const struct _GUID *v5; // rcx
  unsigned int CanCastTo; // edi
  __int64 (__fastcall *v7)(__int64); // rdx
  volatile signed __int64 *v8; // rcx
  volatile int *v10; // rdx
  __int64 (__fastcall *v11)(__int64); // rdx
  Microsoft::WRL::Details *v12; // rdi
  __int64 (__fastcall *v13)(Microsoft::WRL::Details *, volatile int *); // rax
  __int64 (__fastcall *v14)(volatile signed __int64 *); // rdx
  __int64 v15; // [rsp+20h] [rbp-10h] BYREF
  Microsoft::WRL::Details *v16; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int64 *v17; // [rsp+68h] [rbp+38h] BYREF

  v17 = 0LL;
  if ( InlineIsEqualGUID(
         &_uuidof__AUIWeakReferenceSource_Details_Platform__,
         &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    (*(void (__fastcall **)(volatile signed __int64 *))(*a1 + 8))(a1);
    CanCastTo = 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,Microsoft::WRL::FtmBase,IWeakReferenceSource,IApplicationFrameEventHandler,IImmersiveLayoutChanges,ILightDismissNotification,IDWMStoryboardListener>::CanCastTo(
                  (__int64)a1,
                  v5,
                  (__int64)&v17);
    a1 = v17;
    if ( (CanCastTo & 0x80000000) == 0 )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v17 + 8))(v17);
    }
  }
  if ( (CanCastTo & 0x80000000) != 0 )
  {
    if ( !a1 )
    {
      return CanCastTo;
    }
    v7 = *(__int64 (__fastcall **)(__int64))(*a1 + 16);
    v8 = a1;
    if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
LABEL_9:
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v8);
      return CanCastTo;
    }
    if ( v7 == CVirtualTouchpadExperienceManager::Release )
    {
LABEL_11:
      CVirtualTouchpadExperienceManager::Release((__int64)v8);
      return CanCastTo;
    }
    if ( (char *)v7 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*a1 + 16))(a1);
      return CanCastTo;
    }
LABEL_13:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(v8);
    return CanCastTo;
  }
  v16 = 0LL;
  CanCastTo = (*(__int64 (__fastcall **)(volatile signed __int64 *, Microsoft::WRL::Details **))(*a1 + 24))(a1, &v16);
  if ( (CanCastTo & 0x80000000) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    if ( !a1 )
    {
      return CanCastTo;
    }
    v11 = *(__int64 (__fastcall **)(__int64))(*a1 + 16);
    v8 = a1;
    if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
      goto LABEL_9;
    }
    if ( v11 == CVirtualTouchpadExperienceManager::Release )
    {
      goto LABEL_11;
    }
    if ( (char *)v11 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*a1 + 16))(a1);
      return CanCastTo;
    }
    goto LABEL_13;
  }
  v12 = v16;
  if ( v16 )
  {
    v13 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(*(_QWORD *)v16 + 8LL);
    if ( v13 == Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v16, v10);
    }
    else
    {
      ((void (__fastcall *)(Microsoft::WRL::Details *))v13)(v16);
    }
  }
  v15 = 0LL;
  v17 = (volatile signed __int64 *)*a2;
  *a2 = (__int64)v12;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  if ( a1 )
  {
    v14 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 16);
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)a1);
    }
    else if ( (char *)v14 == (char *)CVirtualTouchpadExperienceManager::Release )
    {
      CVirtualTouchpadExperienceManager::Release((__int64)a1);
    }
    else if ( v14 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(a1);
    }
    else
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*a1 + 16))(a1);
    }
  }
  return 0LL;
}
