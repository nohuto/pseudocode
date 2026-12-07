/*
 * XREFs of ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z
 * Callers:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??0FullscreenEventListener@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@FullscreenEventListener@@QEAAJPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Z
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
  v6 = (FullscreenEventListener *)operator new(312LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  if ( !v6 )
  {
    return 2147942414LL;
  }
  v8 = FullscreenEventListener::FullscreenEventListener(v6);
  v12 = v8;
  v13 = 0LL;
  v10 = FullscreenEventListener::RuntimeClassInitialize(v8, *a2, *a3);
  if ( v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<FacadeWindow>::InternalAddRef((__int64 *)&v12, v9);
    *a1 = v8;
    if ( v8 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release(
        (__int64)v8,
        v11);
    }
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
