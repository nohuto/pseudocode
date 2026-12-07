/*
 * XREFs of ??$AsWeak@UIWeakReferenceSource@@@WRL@Microsoft@@YAJPEAUIWeakReferenceSource@@PEAVWeakRef@01@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCSplashScreen@@V1@AEAPEAUHWND__@@AEA_NPEAUIApplicationPresentationLayer@@PEAUIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAVCSplashScreen@@AEAPEAUHWND__@@AEA_N$$QEAPEAUIApplicationPresentationLayer@@$$QEAPEAUIInspectable@@@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@UIInitializeTrustedComponentForegroundControl@@VIDeferralMessage@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@WHA@EAAKXZ
 *     ?Release@CVirtualTouchpadExperienceManager@@W7EAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::AsWeak<IWeakReferenceSource>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, volatile signed __int64 **),
        Microsoft::WRL::Details **a2)
{
  unsigned int v3; // ebx
  Microsoft::WRL::Details *v4; // rdx
  Microsoft::WRL::Details *v5; // rbx
  __int64 (__fastcall *v6)(Microsoft::WRL::Details *, volatile int *); // rax
  Microsoft::WRL::Details *v7; // rcx
  volatile signed __int64 *v8; // rcx
  __int64 (__fastcall *v9)(volatile signed __int64 *); // r8
  volatile signed __int64 *v10; // rcx
  __int64 (__fastcall *v11)(__int64); // r8
  Microsoft::WRL::Details *v12; // rcx
  __int64 (__fastcall *v13)(__int64); // r8
  Microsoft::WRL::Details *v15; // [rsp+30h] [rbp+10h] BYREF
  volatile signed __int64 *v16; // [rsp+40h] [rbp+20h] BYREF

  v16 = 0LL;
  v3 = (**a1)(a1, &_uuidof__AUIWeakReferenceSource_Details_Platform__, &v16);
  if ( (v3 & 0x80000000) != 0 )
  {
    v10 = v16;
    if ( !v16 )
    {
      return v3;
    }
    v16 = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64))(*v10 + 16);
    if ( v11 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v10);
      return v3;
    }
    if ( v11 != CVirtualTouchpadExperienceManager::Release )
    {
      if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
      {
        goto LABEL_26;
      }
      goto LABEL_36;
    }
LABEL_33:
    CVirtualTouchpadExperienceManager::Release((__int64)v10);
    return v3;
  }
  v15 = 0LL;
  v3 = (*(__int64 (__fastcall **)(volatile signed __int64 *, Microsoft::WRL::Details **))(*v16 + 24))(v16, &v15);
  if ( (v3 & 0x80000000) != 0 )
  {
    v12 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v10 = v16;
    if ( !v16 )
    {
      return v3;
    }
    v16 = 0LL;
    v13 = *(__int64 (__fastcall **)(__int64))(*v10 + 16);
    if ( v13 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v10);
      return v3;
    }
    if ( v13 != CVirtualTouchpadExperienceManager::Release )
    {
      if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
      {
LABEL_26:
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(v10);
        return v3;
      }
LABEL_36:
      (*(void (__fastcall **)(volatile signed __int64 *))(*v10 + 16))(v10);
      return v3;
    }
    goto LABEL_33;
  }
  v4 = v15;
  v5 = v15;
  if ( v15 )
  {
    v6 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(*(_QWORD *)v15 + 8LL);
    if ( v6 == Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v15, (volatile int *)v15);
    }
    else
    {
      ((void (__fastcall *)(Microsoft::WRL::Details *))v6)(v15);
    }
    v4 = v15;
  }
  v7 = *a2;
  *a2 = v5;
  if ( v7 )
  {
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v7 + 16LL))(v7);
    v4 = v15;
  }
  if ( v4 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v8 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    v9 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v8 + 16);
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v8);
    }
    else if ( (char *)v9 == (char *)CVirtualTouchpadExperienceManager::Release )
    {
      CVirtualTouchpadExperienceManager::Release((__int64)v8);
    }
    else if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(v8);
    }
    else
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v8 + 16))(v8);
    }
  }
  return 0LL;
}
