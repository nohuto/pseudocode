/*
 * XREFs of ??$MakeAndInitialize@VCPlaybackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007B898
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPlaybackManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D4E20 (-CreateInstance@-$SimpleClassFactory@VCPlaybackManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x180052694 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007B970 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18007B970.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPlaybackManager@@QEAA@XZ @ 0x1802C2A70 (--0CPlaybackManager@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  CPlaybackManager *v4; // rbx
  int v5; // esi
  __int64 (__fastcall *v6)(CPlaybackManager *, GUID *, _QWORD *); // rax
  unsigned int Interface; // eax
  unsigned int v8; // edi
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( v2 )
  {
    v4 = CPlaybackManager::CPlaybackManager((CPlaybackManager *)v2);
    v5 = CImmersiveShellComponent::RegisterServiceInformation(
           (CPlaybackManager *)((char *)v4 + 40),
           &CLSID_ImmersivePlaybackManager);
    if ( v5 >= 0 )
    {
      v6 = **(__int64 (__fastcall ***)(CPlaybackManager *, GUID *, _QWORD *))v4;
      if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::QueryInterface(
                      v4,
                      &GUID_00000000_0000_0000_c000_000000000046,
                      a1);
      else
        Interface = v6(v4, &GUID_00000000_0000_0000_c000_000000000046, a1);
      v8 = Interface;
      (*(void (__fastcall **)(CPlaybackManager *))(*(_QWORD *)v4 + 16LL))(v4);
      return v8;
    }
    else
    {
      if ( v4 )
        (*(void (__fastcall **)(CPlaybackManager *))(*(_QWORD *)v4 + 16LL))(v4);
      return (unsigned int)v5;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
    return 2147942414LL;
  }
}
