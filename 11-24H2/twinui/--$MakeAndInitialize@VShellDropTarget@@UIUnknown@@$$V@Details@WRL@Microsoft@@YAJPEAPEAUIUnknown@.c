/*
 * XREFs of ??$MakeAndInitialize@VShellDropTarget@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800BE43C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VShellDropTarget@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CB850 (-CreateInstance@-$SimpleClassFactory@VShellDropTarget@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AE.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatibilityManager@@UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042C30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_180042C30.c)
 *     ?RuntimeClassInitialize@ShellDropTarget@@QEAAJXZ @ 0x1800BE4EC (-RuntimeClassInitialize@ShellDropTarget@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ShellDropTarget@@QEAA@XZ @ 0x1801CB60C (--0ShellDropTarget@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ShellDropTarget,IUnknown,>(ShellDropTarget **a1)
{
  unsigned int v2; // edi
  void *v3; // rax
  ShellDropTarget *v4; // rbx
  volatile int *v5; // rdx
  int v6; // esi
  volatile int *v8; // rdx
  void *v9; // [rsp+40h] [rbp+8h] BYREF
  ShellDropTarget *v10; // [rsp+48h] [rbp+10h]

  v2 = 0;
  *a1 = 0LL;
  v3 = operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v3;
  if ( !v3 )
    return (unsigned int)-2147024882;
  v4 = ShellDropTarget::ShellDropTarget((ShellDropTarget *)v3);
  v10 = v4;
  v9 = 0LL;
  v6 = ShellDropTarget::RuntimeClassInitialize(v4);
  if ( v6 >= 0 )
  {
    *a1 = v4;
    (*(void (__fastcall **)(ShellDropTarget *))(*(_QWORD *)v4 + 8LL))(v4);
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Release(
        (__int64)v4,
        v8);
    return v2;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>::Release(
      (__int64)v4,
      v5);
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
  return (unsigned int)v6;
}
