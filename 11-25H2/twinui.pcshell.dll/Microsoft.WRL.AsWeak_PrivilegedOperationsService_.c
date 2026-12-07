/*
 * XREFs of ??$AsWeak@VPrivilegedOperationsService@@@WRL@Microsoft@@YAJPEAVPrivilegedOperationsService@@PEAVWeakRef@01@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCPrivilegedPresentationOperations@@V1@PEAVIamAccess@@AEAPEAVPrivilegedOperationsService@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivilegedPresentationOperations@@$$QEAPEAVIamAccess@@AEAPEAVPrivilegedOperationsService@@@Z
 *     ??$MakeAndInitialize@VCPrivilegedTabletModeOperations@@V1@PEAVIamAccess@@AEAPEAVPrivilegedOperationsService@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivilegedTabletModeOperations@@$$QEAPEAVIamAccess@@AEAPEAVPrivilegedOperationsService@@@Z
 *     ??$MakeAndInitialize@VPrivilegedWindowingOperations@@V1@PEAVIamAccess@@AEAPEAVPrivilegedOperationsService@@@Details@WRL@Microsoft@@YAJPEAPEAVPrivilegedWindowingOperations@@$$QEAPEAVIamAccess@@AEAPEAVPrivilegedOperationsService@@@Z
 *     ?RuntimeClassInitialize@?$PrivilegedOperationsBase@UIPrivilegedDesktopOperations@@@@QEAAJPEAVIamAccess@@PEAVPrivilegedOperationsService@@@Z
 *     ?RuntimeClassInitialize@?$PrivilegedOperationsBase@UIPrivilegedForegroundOperations@@@@QEAAJPEAVIamAccess@@PEAVPrivilegedOperationsService@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@UIInitializeTrustedComponentForegroundControl@@VIDeferralMessage@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@WHA@EAAKXZ
 *     ?Release@CVirtualTouchpadExperienceManager@@W7EAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::AsWeak<PrivilegedOperationsService>(__int64 a1, Microsoft::WRL::Details **a2)
{
  int v3; // ebx
  volatile signed __int64 *v4; // rbx
  int v5; // edi
  Microsoft::WRL::Details *v6; // rdx
  Microsoft::WRL::Details *v7; // rdi
  __int64 (__fastcall *v8)(Microsoft::WRL::Details *, volatile int *); // rax
  Microsoft::WRL::Details *v9; // rcx
  __int64 (__fastcall *v10)(volatile signed __int64 *); // r8
  __int64 (__fastcall *v12)(volatile signed __int64 *); // r8
  __int64 (__fastcall *v13)(volatile signed __int64 *); // r8
  Microsoft::WRL::Details *v14; // [rsp+50h] [rbp+30h] BYREF
  volatile signed __int64 *v15; // [rsp+58h] [rbp+38h] BYREF

  v15 = 0LL;
  v3 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>>(
         a1,
         &_uuidof__AUIWeakReferenceSource_Details_Platform__,
         &v15);
  if ( v3 < 0 )
  {
    if ( v15 )
    {
      v12 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v15 + 16);
      if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v15);
      }
      else if ( (char *)v12 == (char *)CVirtualTouchpadExperienceManager::Release )
      {
        CVirtualTouchpadExperienceManager::Release((__int64)v15);
      }
      else if ( v12 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(v15);
      }
      else
      {
        (*(void (__fastcall **)(volatile signed __int64 *))(*v15 + 16))(v15);
      }
    }
    return (unsigned int)v3;
  }
  else
  {
    v14 = 0LL;
    v4 = v15;
    v5 = (*(__int64 (__fastcall **)(volatile signed __int64 *, Microsoft::WRL::Details **))(*v15 + 24))(v15, &v14);
    if ( v5 < 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      if ( v4 )
      {
        v13 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v4 + 16);
        if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v4);
        }
        else if ( (char *)v13 == (char *)CVirtualTouchpadExperienceManager::Release )
        {
          CVirtualTouchpadExperienceManager::Release((__int64)v4);
        }
        else if ( v13 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(v4);
        }
        else
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
        }
      }
      return (unsigned int)v5;
    }
    else
    {
      v6 = v14;
      v7 = v14;
      if ( v14 )
      {
        v8 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(*(_QWORD *)v14 + 8LL);
        if ( v8 == Microsoft::WRL::Details::SafeUnknownIncrementReference )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference(v14, (volatile int *)v14);
        }
        else
        {
          ((void (__fastcall *)(Microsoft::WRL::Details *))v8)(v14);
        }
        v6 = v14;
      }
      v9 = *a2;
      *a2 = v7;
      if ( v9 )
      {
        (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v9 + 16LL))(v9);
        v6 = v14;
      }
      if ( v6 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v6 + 16LL))(v6);
      }
      if ( v4 )
      {
        v10 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v4 + 16);
        if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v4);
        }
        else if ( (char *)v10 == (char *)CVirtualTouchpadExperienceManager::Release )
        {
          CVirtualTouchpadExperienceManager::Release((__int64)v4);
        }
        else if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(v4);
        }
        else
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v4 + 16))(v4);
        }
      }
      return 0LL;
    }
  }
}
