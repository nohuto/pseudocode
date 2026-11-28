/*
 * XREFs of ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISoftLandingXmlParser@@@Z @ 0x180319DDC
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISoftLandingXmlParser@@@WRL@Microsoft@@@012@@Z @ 0x180319EA0 (--$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WR_ea_180319EA0.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingXmlParser,ISoftLandingXmlParser,>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx
  unsigned int v4; // edi
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v6 = v2;
  if ( v2 )
  {
    *(_QWORD *)v2 = &Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Popups::PopupClient *,Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs *>::`vftable';
    v2[3] = 1;
    *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISoftLandingXmlParser>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v3 = &CSoftLandingXmlParser::`vftable';
    v6 = 0LL;
    v4 = ((__int64 (__fastcall *)(_DWORD *, GUID *, _QWORD *))CSoftLandingXmlParser::`vftable')(
           v3,
           &GUID_ba1bf9ec_cee4_4b16_928d_d9424dff3350,
           a1);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v6);
  return v4;
}
