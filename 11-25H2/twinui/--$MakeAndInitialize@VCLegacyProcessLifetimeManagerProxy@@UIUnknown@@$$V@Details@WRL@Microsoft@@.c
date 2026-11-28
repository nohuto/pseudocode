/*
 * XREFs of ??$MakeAndInitialize@VCLegacyProcessLifetimeManagerProxy@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AAED0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCLegacyProcessLifetimeManagerProxy@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AAE30 (-CreateInstance@-$SimpleClassFactory@VCLegacyProcessLifetimeManagerProxy@@$0A@@WRL@Microsoft@@UE.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QEAAJXZ @ 0x1800AAFC0 (-RuntimeClassInitialize@CLegacyProcessLifetimeManagerProxy@@QEAAJXZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1800AB12C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_1800AB12C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLegacyProcessLifetimeManagerProxy,IUnknown,>(_QWORD *a1)
{
  CLegacyProcessLifetimeManagerProxy *v2; // rax
  CLegacyProcessLifetimeManagerProxy *v3; // rbx
  int v4; // edi
  __int64 v5; // rax
  CLegacyProcessLifetimeManagerProxy *v7; // [rsp+30h] [rbp+8h] BYREF
  CLegacyProcessLifetimeManagerProxy *v8; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = (CLegacyProcessLifetimeManagerProxy *)operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  v7 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>(v2);
    *(_QWORD *)v3 = &CLegacyProcessLifetimeManagerProxy::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 5) = &CLegacyProcessLifetimeManagerProxy::`vftable'{for `IImmersiveShellComponent'};
    *((_QWORD *)v3 + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
    *((_QWORD *)v3 + 13) = &CLegacyProcessLifetimeManagerProxy::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Microsoft::WRL::FtmBase>>'};
    *((_QWORD *)v3 + 18) = 0LL;
    v8 = v3;
    v7 = 0LL;
    v4 = CLegacyProcessLifetimeManagerProxy::RuntimeClassInitialize(v3);
    v5 = *(_QWORD *)v3;
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(CLegacyProcessLifetimeManagerProxy *, GUID *, _QWORD *))v5)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      (*(void (__fastcall **)(CLegacyProcessLifetimeManagerProxy *))(*(_QWORD *)v3 + 16LL))(v3);
    }
    else
    {
      (*(void (__fastcall **)(CLegacyProcessLifetimeManagerProxy *))(v5 + 16))(v3);
      Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v7);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
