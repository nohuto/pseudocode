/*
 * XREFs of ??$MakeAndInitialize@VCPlaybackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPlaybackManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CPlaybackManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIImmersiveApplicationNotification@@UIImmersiveAppCrusherNotification@@UIHostedApplicationNotification@@UIBackStackApplicationNotification@@UIImmersiveSessionIdleNotification@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlaybackManager,IUnknown,>(__int64 *a1)
{
  void *v2; // rax
  CPlaybackManager *v4; // rbx
  int v5; // esi
  __int64 (__fastcall *v6)(__int64, __int64, __int64 *); // rax
  unsigned int Interface; // eax
  unsigned int v8; // edi
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(320LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  if ( v2 )
  {
    v4 = CPlaybackManager::CPlaybackManager((CPlaybackManager *)v2);
    v5 = CImmersiveShellComponent::RegisterServiceInformation(
           (CPlaybackManager *)((char *)v4 + 40),
           &CLSID_ImmersivePlaybackManager);
    if ( v5 >= 0 )
    {
      v6 = **(__int64 (__fastcall ***)(__int64, __int64, __int64 *))v4;
      if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::QueryInterface )
      {
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveApplicationNotification,IImmersiveAppCrusherNotification,IHostedApplicationNotification,IBackStackApplicationNotification,IImmersiveSessionIdleNotification>::QueryInterface(
                      (__int64)v4,
                      (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                      a1);
      }
      else
      {
        Interface = v6((__int64)v4, (__int64)&GUID_00000000_0000_0000_c000_000000000046, a1);
      }
      v8 = Interface;
      (*(void (__fastcall **)(CPlaybackManager *))(*(_QWORD *)v4 + 16LL))(v4);
      return v8;
    }
    else
    {
      if ( v4 )
      {
        (*(void (__fastcall **)(CPlaybackManager *))(*(_QWORD *)v4 + 16LL))(v4);
      }
      return (unsigned int)v5;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
    return 2147942414LL;
  }
}
