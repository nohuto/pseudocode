/*
 * XREFs of ??$AsWeak@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@@WRL@Microsoft@@YAJPEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@PEAVWeakRef@01@@Z
 * Callers:
 *     ?add_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 *     ?Init@SessionInfoItem@GamingAudio@@QEAAJPEAVAppList@2@AEBV?$ComPtr@UIAudioSessionControl2@@@WRL@Microsoft@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@UIInitializeTrustedComponentForegroundControl@@VIDeferralMessage@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@WHA@EAAKXZ
 *     ?Release@CVirtualTouchpadExperienceManager@@W7EAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::AsWeak<Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, volatile signed __int64 **),
        __int64 *a2)
{
  unsigned int v3; // ebx
  volatile signed __int64 *v4; // rcx
  __int64 (__fastcall *v5)(__int64); // r8
  volatile int *v7; // rdx
  __int64 (__fastcall *v8)(__int64); // r8
  Microsoft::WRL::Details *v9; // rbx
  __int64 (__fastcall *v10)(Microsoft::WRL::Details *, volatile int *); // rax
  volatile signed __int64 *v11; // rcx
  __int64 (__fastcall *v12)(volatile signed __int64 *); // r8
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h] BYREF
  volatile signed __int64 *v15; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Details *v16; // [rsp+38h] [rbp-18h] BYREF

  v15 = 0LL;
  v3 = (**a1)(a1, &_uuidof__AUIWeakReferenceSource_Details_Platform__, &v15);
  if ( (v3 & 0x80000000) != 0 )
  {
    v4 = v15;
    if ( !v15 )
    {
      return v3;
    }
    v15 = 0LL;
    v5 = *(__int64 (__fastcall **)(__int64))(*v4 + 16);
    if ( v5 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
LABEL_4:
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v4);
      return v3;
    }
    if ( v5 == CVirtualTouchpadExperienceManager::Release )
    {
LABEL_6:
      CVirtualTouchpadExperienceManager::Release((__int64)v4);
      return v3;
    }
    if ( (char *)v5 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
      return v3;
    }
LABEL_8:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(v4);
    return v3;
  }
  v16 = 0LL;
  v3 = (*(__int64 (__fastcall **)(volatile signed __int64 *, Microsoft::WRL::Details **))(*v15 + 24))(v15, &v16);
  if ( (v3 & 0x80000000) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    v4 = v15;
    if ( !v15 )
    {
      return v3;
    }
    v15 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64))(*v4 + 16);
    if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
      goto LABEL_4;
    }
    if ( v8 == CVirtualTouchpadExperienceManager::Release )
    {
      goto LABEL_6;
    }
    if ( (char *)v8 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
      return v3;
    }
    goto LABEL_8;
  }
  v9 = v16;
  if ( v16 )
  {
    v10 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(*(_QWORD *)v16 + 8LL);
    if ( v10 == Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v16, v7);
    }
    else
    {
      ((void (__fastcall *)(Microsoft::WRL::Details *))v10)(v16);
    }
  }
  v14 = 0LL;
  v13 = *a2;
  *a2 = (__int64)v9;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v11 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    v12 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v11 + 16);
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v11);
    }
    else if ( (char *)v12 == (char *)CVirtualTouchpadExperienceManager::Release )
    {
      CVirtualTouchpadExperienceManager::Release((__int64)v11);
    }
    else if ( v12 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(v11);
    }
    else
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v11 + 16))(v11);
    }
  }
  return 0LL;
}
