/*
 * XREFs of ??0CImmersiveSettingsCache@@QEAA@XZ @ 0x18005E928
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveSettingsCache@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C4A90 (--$MakeAndInitialize@VCImmersiveSettingsCache@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18005EA58 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x18005FA8C (--0CGITRegistrationList@@QEAA@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIImmersiveSettingsCache@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180105D80 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_180105D80.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 */

CImmersiveSettingsCache *__fastcall CImmersiveSettingsCache::CImmersiveSettingsCache(CImmersiveSettingsCache *this)
{
  void **v2; // rdi
  __int64 v3; // rdx
  void **v4; // rdi
  __int64 v5; // rdx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>();
  *(_QWORD *)this = &CImmersiveSettingsCache::`vftable';
  *((_QWORD *)this + 5) = &CImmersiveSettingsCache::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &CImmersiveSettingsCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &CImmersiveSettingsCache::`vftable'{for `IImmersiveSettingsCache'};
  *((_QWORD *)this + 14) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IImmersiveSettingsCache,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  CGITRegistrationList::CGITRegistrationList((CImmersiveSettingsCache *)((char *)this + 152));
  *((_DWORD *)this + 50) = SHTaskPoolGetUniqueContext();
  InitializeSRWLock((PSRWLOCK)this + 26);
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 0;
  *((_BYTE *)this + 228) = 0;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_DWORD *)this + 62) = 0;
  memset_0((char *)this + 252, 0, 0x50uLL);
  *((_DWORD *)this + 83) = 0;
  v2 = (void **)&unk_1803CF2B0;
  do
  {
    v3 = *(unsigned int *)v2;
    v7 = 0;
    CImmersiveSettingsCache::_ComputeSetting(this, v3, &v7);
    v2 += 7;
  }
  while ( v2 != &CDCompWindowThumbnail::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowThumbnail>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompAbstractThumbnail>,IWindowThumbnail>>'} );
  v4 = (void **)&unk_1803CBA70;
  do
  {
    v5 = *(unsigned int *)v4;
    v7 = 0;
    CImmersiveSettingsCache::_ComputeSetting(this, v5, &v7);
    v4 += 5;
  }
  while ( v4 != &COverrideScaling::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IApplicationViewCompatiblityNotification,IOverrideScaling>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase,IApplicationViewCompatiblityNotification,IOverrideScaling>>'} );
  return this;
}
