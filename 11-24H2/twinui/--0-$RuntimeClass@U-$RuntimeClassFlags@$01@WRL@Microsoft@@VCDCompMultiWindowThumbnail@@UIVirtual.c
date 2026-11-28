/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCDCompMultiWindowThumbnail@@UIVirtualDesktopThumbnail@@@WRL@Microsoft@@QEAA@XZ @ 0x180043CCC
 * Callers:
 *     ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180043888 (--$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND.c)
 * Callees:
 *     ??0CDCompMultiWindowThumbnail@@QEAA@XZ @ 0x180043EA4 (--0CDCompMultiWindowThumbnail@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>(
        __int64 a1)
{
  CDCompMultiWindowThumbnail::CDCompMultiWindowThumbnail((CDCompMultiWindowThumbnail *)a1);
  *(_QWORD *)(a1 + 632) = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
  *(_DWORD *)(a1 + 644) = 1;
  *(_QWORD *)a1 = &CDCompVirtualDesktopThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<CDCompMultiWindowThumbnail,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompMultiWindowThumbnail>,IVirtualDesktopThumbnail>>'};
  *(_QWORD *)(a1 + 24) = &CDCompVirtualDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  *(_QWORD *)(a1 + 32) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  *(_QWORD *)(a1 + 632) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CDCompMultiWindowThumbnail,IVirtualDesktopThumbnail>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IVirtualDesktopThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompMultiWindowThumbnail>,IVirtualDesktopThumbnail>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
