/*
 * XREFs of ??0OOBEExperienceManager@@QEAA@XZ @ 0x18027A33C
 * Callers:
 *     ??$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800CD974 (--$MakeAndInitialize@VOOBEExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ??$MakeAndInitialize@VOOBEContinuationExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180279EA8 (--$MakeAndInitialize@VOOBEContinuationExperienceManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@Y.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VFullscreenCXHExperienceManagerBase@@@WRL@Microsoft@@QEAA@XZ @ 0x1800D9590 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VFullscreenCXHExperienceManagerBase@@@.c)
 */

OOBEExperienceManager *__fastcall OOBEExperienceManager::OOBEExperienceManager(OOBEExperienceManager *this)
{
  OOBEExperienceManager *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,FullscreenCXHExperienceManagerBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,FullscreenCXHExperienceManagerBase>(this);
  *(_QWORD *)this = &CredentialResetExperienceManager::`vftable';
  *((_QWORD *)this + 1) = &OOBEContinuationExperienceManager::`vftable'{for `Microsoft::WRL::Details::Selector<FullscreenCXHExperienceManagerBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<FullscreenCXHExperienceManagerBase>,IWeakReferenceSource>>'};
  *((_QWORD *)this + 6) = &OOBEExperienceManager::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 7) = &OOBEContinuationExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 14) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,FullscreenCXHExperienceManagerBase>::`vftable'{for `IFullscreenCloudExperienceManager'};
  *((_QWORD *)this + 15) = &OOBEContinuationExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IFullscreenShellHostManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 16) = &CredentialResetExperienceManager::`vftable'{for `IImmersiveLayoutChanges'};
  *((_QWORD *)this + 17) = &OOBEExperienceManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 43) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,FullscreenCXHExperienceManagerBase>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<FullscreenCXHExperienceManagerBase>,IWeakReferenceSource>>'};
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 47) = 0LL;
  result = this;
  *((_BYTE *)this + 384) = 0;
  *((_QWORD *)this + 49) = 0LL;
  return result;
}
