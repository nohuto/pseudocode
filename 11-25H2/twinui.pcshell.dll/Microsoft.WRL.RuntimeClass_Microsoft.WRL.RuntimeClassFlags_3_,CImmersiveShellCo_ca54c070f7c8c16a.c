/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UITouchKeyboardExperienceManager@@UITextInputHostInfoProvider@@UIClipboardViewLauncher@DataTransfer@Internal@ApplicationModel@Windows@@UIInputExperienceHost@KeyboardHosting@Shell@9Windows@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??0TouchKeyboardExperienceManager2@@QEAA@XZ
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??0CImmersiveShellComponentWithGITSite@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>(
        _QWORD *a1)
{
  CImmersiveShellComponentWithGITSite::CImmersiveShellComponentWithGITSite((CImmersiveShellComponentWithGITSite *)(a1 + 1));
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Microsoft::WRL::FtmBase>((__int64)(a1 + 18));
  a1[24] = 1LL;
  *a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::`vftable'{for `IInspectable'};
  a1[1] = &TouchKeyboardExperienceManager2::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IWeakReferenceSource,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  a1[6] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::`vftable'{for `IImmersiveShellComponent'};
  a1[7] = &TouchKeyboardExperienceManager2::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  a1[14] = &TouchKeyboardExperienceManager2::`vftable'{for `IWeakReferenceSource'};
  a1[15] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  a1[16] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::`vftable'{for `ITextInputHostInfoProvider'};
  a1[17] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>'};
  a1[18] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,CImmersiveShellComponentWithGITSite,ITouchKeyboardExperienceManager,ITextInputHostInfoProvider,Windows::ApplicationModel::Internal::DataTransfer::IClipboardViewLauncher,Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Internal::Shell::KeyboardHosting::IInputExperienceHost'};
  a1[19] = &TouchKeyboardExperienceManager2::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return a1;
}
