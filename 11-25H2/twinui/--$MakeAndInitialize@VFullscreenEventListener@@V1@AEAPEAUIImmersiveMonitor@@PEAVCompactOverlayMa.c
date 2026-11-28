/*
 * XREFs of ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z @ 0x180108AA0
 * Callers:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180037224 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042F20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVari.c)
 *     ?InternalAddRef@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEBAXXZ @ 0x1800ED740 (-InternalAddRef@-$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0FullscreenEventListener@@QEAA@XZ @ 0x1800F9784 (--0FullscreenEventListener@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Z @ 0x180102188 (-RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayM.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<FullscreenEventListener,FullscreenEventListener,IImmersiveMonitor * &,CompactOverlayManager *>(
        FullscreenEventListener **a1,
        IUnknown **a2,
        struct CompactOverlayManager **a3)
{
  FullscreenEventListener *v6; // rax
  FullscreenEventListener *v8; // rbx
  volatile int *v9; // rdx
  HRESULT v10; // edi
  volatile int *v11; // rdx
  FullscreenEventListener *v12; // [rsp+40h] [rbp+8h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (FullscreenEventListener *)operator new(0x138uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  if ( !v6 )
    return 2147942414LL;
  v8 = FullscreenEventListener::FullscreenEventListener(v6);
  v12 = v8;
  v13 = 0LL;
  v10 = FullscreenEventListener::RuntimeClassInitialize(v8, *a2, *a3);
  if ( v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<FacadeWindow>::InternalAddRef((__int64 *)&v12, v9);
    *a1 = v8;
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release(
        (__int64)v8,
        v11);
    v10 = 0;
  }
  else if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release(
      (__int64)v8,
      v9);
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v13);
  return (unsigned int)v10;
}
