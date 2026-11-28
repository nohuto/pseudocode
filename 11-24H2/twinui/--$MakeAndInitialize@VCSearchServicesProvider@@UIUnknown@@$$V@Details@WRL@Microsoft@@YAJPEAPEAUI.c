/*
 * XREFs of ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802D9CD4
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSearchServicesProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D3110 (-CreateInstance@-$SimpleClassFactory@VCSearchServicesProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnk.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ @ 0x180071C6C (-RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISearchServicesProvider@@VCImmersiveShellComponentWithSite@@@WRL@Microsoft@@QEAA@XZ @ 0x1802D9DA8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISearchServicesProvider@@VCImmersiveS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSearchServicesProvider,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  CSearchServicesProvider *v3; // rbx
  int v4; // edi
  __int64 v5; // rdx
  CSearchServicesProvider *v6; // rcx
  __int64 v7; // rax
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  v3 = (CSearchServicesProvider *)v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISearchServicesProvider,CImmersiveShellComponentWithSite>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISearchServicesProvider,CImmersiveShellComponentWithSite>(v2);
    v9 = 0LL;
    *(_QWORD *)v3 = &CSearchServicesProvider::`vftable'{for `ISearchServicesProvider'};
    *((_QWORD *)v3 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISearchServicesProvider,CImmersiveShellComponentWithSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>>'};
    *((_QWORD *)v3 + 4) = &CSearchServicesProvider::`vftable'{for `IImmersiveShellComponent'};
    *((_QWORD *)v3 + 5) = &CSearchServicesProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
    *((_QWORD *)v3 + 14) = 0LL;
    v4 = CSearchServicesProvider::RuntimeClassInitialize(v3, v5);
    v6 = v3;
    v7 = *(_QWORD *)v3;
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(CSearchServicesProvider *, GUID *, _QWORD *))v7)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
      v6 = v3;
      v7 = *(_QWORD *)v3;
    }
    (*(void (__fastcall **)(CSearchServicesProvider *))(v7 + 16))(v6);
  }
  else
  {
    v4 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
  return (unsigned int)v4;
}
