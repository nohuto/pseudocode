/*
 * XREFs of ??$AsWeak@VGamingOverlayExperienceManager@@@WRL@Microsoft@@YAJPEAVGamingOverlayExperienceManager@@PEAVWeakRef@01@@Z
 * Callers:
 *     ?OnViewCreatedViewEvent@GamingOverlayExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?RuntimeClassInitialize@GamingOverlayExperienceManager@@QEAAJXZ
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveLayoutChanges@@UIApplicationFrameEventHandler@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIGameBarWindowManager@789@UIGameBarGameLauncher@789@UIGameBarProtocolForResultsLauncher@789@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@UIInitializeTrustedComponentForegroundControl@@VIDeferralMessage@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@WHA@EAAKXZ
 *     ?Release@CVirtualTouchpadExperienceManager@@W7EAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::AsWeak<GamingOverlayExperienceManager>(volatile signed __int64 *a1, __int64 *a2)
{
  const struct _GUID *v4; // rcx
  _DWORD *v5; // r10
  const struct _GUID *v6; // rdx
  unsigned int CanCastTo; // edi
  const struct _GUID *v8; // r10
  const struct _GUID *v9; // rdx
  __int64 (__fastcall *v10)(__int64); // rdx
  volatile signed __int64 *v11; // rcx
  volatile int *v13; // rdx
  __int64 (__fastcall *v14)(__int64); // rdx
  Microsoft::WRL::Details *v15; // rdi
  __int64 (__fastcall *v16)(Microsoft::WRL::Details *, volatile int *); // rax
  __int64 (__fastcall *v17)(volatile signed __int64 *); // rdx
  __int64 v18; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int64 *v19; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::Details *v20; // [rsp+30h] [rbp-10h] BYREF

  v19 = 0LL;
  if ( !InlineIsEqualGUID(
          &_uuidof__AUIWeakReferenceSource_Details_Platform__,
          &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
                  (__int64)(a1 + 1),
                  v5,
                  &v19);
    if ( CanCastTo == -2147467262 )
    {
      a1 += 14;
      if ( InlineIsEqualGUID(v8, v6) )
      {
        CanCastTo = 0;
LABEL_8:
        (*(void (__fastcall **)(volatile signed __int64 *))(*a1 + 8))(a1);
        goto LABEL_10;
      }
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveLayoutChanges,IApplicationFrameEventHandler,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,Windows::Internal::GamingOverlay::IGameBarWindowManager,Windows::Internal::GamingOverlay::IGameBarGameLauncher,Windows::Internal::GamingOverlay::IGameBarProtocolForResultsLauncher,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::CanCastTo(
                    (__int64)(a1 + 1),
                    v9,
                    (__int64)&v19);
    }
    a1 = v19;
    if ( (CanCastTo & 0x80000000) != 0 )
    {
      goto LABEL_10;
    }
    goto LABEL_8;
  }
  (*(void (__fastcall **)(volatile signed __int64 *))(*a1 + 8))(a1);
  CanCastTo = 0;
LABEL_10:
  if ( (CanCastTo & 0x80000000) != 0 )
  {
    if ( !a1 )
    {
      return CanCastTo;
    }
    v10 = *(__int64 (__fastcall **)(__int64))(*a1 + 16);
    v11 = a1;
    if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
LABEL_13:
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v11);
      return CanCastTo;
    }
    if ( v10 == CVirtualTouchpadExperienceManager::Release )
    {
LABEL_15:
      CVirtualTouchpadExperienceManager::Release((__int64)v11);
      return CanCastTo;
    }
    if ( (char *)v10 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*a1 + 16))(a1);
      return CanCastTo;
    }
LABEL_17:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(v11);
    return CanCastTo;
  }
  v20 = 0LL;
  CanCastTo = (*(__int64 (__fastcall **)(volatile signed __int64 *, Microsoft::WRL::Details **))(*a1 + 24))(a1, &v20);
  if ( (CanCastTo & 0x80000000) != 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    if ( !a1 )
    {
      return CanCastTo;
    }
    v14 = *(__int64 (__fastcall **)(__int64))(*a1 + 16);
    v11 = a1;
    if ( v14 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
      goto LABEL_13;
    }
    if ( v14 == CVirtualTouchpadExperienceManager::Release )
    {
      goto LABEL_15;
    }
    if ( (char *)v14 != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*a1 + 16))(a1);
      return CanCastTo;
    }
    goto LABEL_17;
  }
  v15 = v20;
  if ( v20 )
  {
    v16 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(*(_QWORD *)v20 + 8LL);
    if ( v16 == Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v20, v13);
    }
    else
    {
      ((void (__fastcall *)(Microsoft::WRL::Details *))v16)(v20);
    }
  }
  v18 = 0LL;
  v19 = (volatile signed __int64 *)*a2;
  *a2 = (__int64)v15;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  if ( a1 )
  {
    v17 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 16);
    if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)a1);
    }
    else if ( (char *)v17 == (char *)CVirtualTouchpadExperienceManager::Release )
    {
      CVirtualTouchpadExperienceManager::Release((__int64)a1);
    }
    else if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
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
