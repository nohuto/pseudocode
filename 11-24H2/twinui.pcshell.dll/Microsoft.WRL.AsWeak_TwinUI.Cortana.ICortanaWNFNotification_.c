/*
 * XREFs of ??$AsWeak@VICortanaWNFNotification@Cortana@TwinUI@@@WRL@Microsoft@@YAJPEAVICortanaWNFNotification@Cortana@TwinUI@@PEAVWeakRef@01@@Z
 * Callers:
 *     ?_RegisterForViewReadinessChanges@CTaskWindow@@AEAAJXZ
 *     ?GetEventInvocationContext@?$EventInvocationContextProvider@$00@details@wil@@UEAAJPEAPEAUIEventInvocationContext@23@@Z
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z
 *     ?SubscribeToWNF@CCortanaWNFService@Cortana@TwinUI@@UEAAJPEAVICortanaWNFNotification@23@_N@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@UIInitializeTrustedComponentForegroundControl@@VIDeferralMessage@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@Details@WRL@Microsoft@@WHA@EAAKXZ
 *     ?Release@CVirtualTouchpadExperienceManager@@W7EAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::AsWeak<TwinUI::Cortana::ICortanaWNFNotification>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, volatile signed __int64 **),
        Microsoft::WRL::Details **a2)
{
  unsigned int v3; // ebx
  volatile signed __int64 *v4; // rcx
  __int64 (__fastcall *v5)(__int64); // r8
  Microsoft::WRL::Details *v7; // rcx
  __int64 (__fastcall *v8)(__int64); // r8
  Microsoft::WRL::Details *v9; // rdx
  Microsoft::WRL::Details *v10; // rbx
  __int64 (__fastcall *v11)(Microsoft::WRL::Details *, volatile int *); // rax
  Microsoft::WRL::Details *v12; // rcx
  volatile signed __int64 *v13; // rcx
  __int64 (__fastcall *v14)(volatile signed __int64 *); // r8
  Microsoft::WRL::Details *v15; // [rsp+30h] [rbp+10h] BYREF
  volatile signed __int64 *v16; // [rsp+40h] [rbp+20h] BYREF

  v16 = 0LL;
  v3 = (**a1)(a1, &_uuidof__AUIWeakReferenceSource_Details_Platform__, &v16);
  if ( (v3 & 0x80000000) != 0 )
  {
    v4 = v16;
    if ( !v16 )
    {
      return v3;
    }
    v16 = 0LL;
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
  v15 = 0LL;
  v3 = (*(__int64 (__fastcall **)(volatile signed __int64 *, Microsoft::WRL::Details **))(*v16 + 24))(v16, &v15);
  if ( (v3 & 0x80000000) != 0 )
  {
    v7 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v4 = v16;
    if ( !v16 )
    {
      return v3;
    }
    v16 = 0LL;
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
  v9 = v15;
  v10 = v15;
  if ( v15 )
  {
    v11 = *(__int64 (__fastcall **)(Microsoft::WRL::Details *, volatile int *))(*(_QWORD *)v15 + 8LL);
    if ( v11 == Microsoft::WRL::Details::SafeUnknownIncrementReference )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v15, (volatile int *)v15);
    }
    else
    {
      ((void (__fastcall *)(Microsoft::WRL::Details *))v11)(v15);
    }
    v9 = v15;
  }
  v12 = *a2;
  *a2 = v10;
  if ( v12 )
  {
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v12 + 16LL))(v12);
    v9 = v15;
  }
  if ( v9 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v13 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    v14 = *(__int64 (__fastcall **)(volatile signed __int64 *))(*v13 + 16);
    if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::Release((__int64)v13);
    }
    else if ( (char *)v14 == (char *)CVirtualTouchpadExperienceManager::Release )
    {
      CVirtualTouchpadExperienceManager::Release((__int64)v13);
    }
    else if ( v14 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ICortanaExperienceManager,IInitializeTrustedComponentForegroundControl,IDeferralMessage>::Release(v13);
    }
    else
    {
      (*(void (__fastcall **)(volatile signed __int64 *))(*v13 + 16))(v13);
    }
  }
  return 0LL;
}
