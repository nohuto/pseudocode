/*
 * XREFs of ??$AsWeak@VCActionCenterExperienceManager@@@WRL@Microsoft@@YAJPEAVCActionCenterExperienceManager@@PEAVWeakRef@01@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 *     ?SubscribeToShellReadyWnf@CActionCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@CActionCenterExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@UIInitializeTrustedComponentForegroundControl@@VIDeferralMessage@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@WHA@EAAKXZ
 *     ?Release@CVirtualTouchpadExperienceManager@@W7EAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::AsWeak<CActionCenterExperienceManager>(
        CActionCenterExperienceManager *a1,
        Microsoft::WRL::Details **a2)
{
  int v3; // ebx
  __int64 (__fastcall *v4)(volatile signed __int64 *); // r8
  volatile signed __int64 *v6; // rbx
  int v7; // edi
  __int64 (__fastcall *v8)(volatile signed __int64 *); // r8
  Microsoft::WRL::Details *v9; // rdx
  Microsoft::WRL::Details *v10; // rdi
  __int64 (__fastcall *v11)(Microsoft::WRL::Details *, volatile int *); // rax
  Microsoft::WRL::Details *v12; // rcx
  __int64 (__fastcall *v13)(volatile signed __int64 *); // r8
  Microsoft::WRL::Details *v14; // [rsp+50h] [rbp+30h] BYREF
  void *v15; // [rsp+58h] [rbp+38h] BYREF

  v15 = 0LL;
  v3 = CActionCenterExperienceManager::QueryInterface(a1, &_uuidof__AUIWeakReferenceSource_Details_Platform__, &v15);
  if ( v3 >= 0 )
  {
    v14 = 0LL;
    v6 = (volatile signed __int64 *)v15;
    v7 = (*(__int64 (__fastcall **)(void *, Microsoft::WRL::Details **))(*(_QWORD *)v15 + 24LL))(v15, &v14);
    if ( v7 >= 0 )
    {
      v9 = v14;
      v10 = v14;
      if ( v14 )
      {
        v11 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(*(_QWORD *)v14 + 8LL);
        if ( v11 == Microsoft::WRL::Details::SafeUnknownIncrementReference )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference(v14, (volatile int *)v14);
        }
        else
        {
          ((void (__fastcall *)(Microsoft::WRL::Details *))v11)(v14);
        }
        v9 = v14;
      }
      v12 = *a2;
      *a2 = v10;
      if ( v12 )
      {
        (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v12 + 16LL))(v12);
        v9 = v14;
      }
      if ( v9 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      if ( v6 )
      {
        v13 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v6 + 16);
        if ( (char *)v13 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v6);
        }
        else if ( (char *)v13 == (char *)CVirtualTouchpadExperienceManager::Release )
        {
          CVirtualTouchpadExperienceManager::Release((__int64)v6);
        }
        else if ( v13 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(v6);
        }
        else
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
        }
      }
      return 0LL;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      if ( v6 )
      {
        v8 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v6 + 16);
        if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v6);
        }
        else if ( (char *)v8 == (char *)CVirtualTouchpadExperienceManager::Release )
        {
          CVirtualTouchpadExperienceManager::Release((__int64)v6);
        }
        else if ( v8 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(v6);
        }
        else
        {
          (*(void (__fastcall **)(volatile signed __int64 *))(*v6 + 16))(v6);
        }
      }
      return (unsigned int)v7;
    }
  }
  else
  {
    if ( v15 )
    {
      v4 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*(_QWORD *)v15 + 16LL);
      if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v15);
      }
      else if ( (char *)v4 == (char *)CVirtualTouchpadExperienceManager::Release )
      {
        CVirtualTouchpadExperienceManager::Release((__int64)v15);
      }
      else if ( v4 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release((volatile signed __int64 *)v15);
      }
      else
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    return (unsigned int)v3;
  }
}
