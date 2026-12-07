/*
 * XREFs of ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z
 *     ?InternalAddRef@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEBAXXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::RegisterFullscreenListenersForMonitor(
        CompactOverlayManager *this,
        IUnknown *a2)
{
  volatile int *v3; // rdx
  int v4; // ebx
  char *v5; // rbx
  _RTL_CRITICAL_SECTION *v6; // rdi
  __int64 *v7; // rbx
  __int64 v8; // rsi
  _QWORD *v9; // rax
  volatile int *v10; // rdx
  volatile int *v11; // rdx
  _QWORD *v12; // r8
  FullscreenEventListener *v13; // rcx
  FullscreenEventListener *v15; // rcx
  FullscreenEventListener *v16; // [rsp+60h] [rbp+20h] BYREF
  IUnknown *v17; // [rsp+68h] [rbp+28h] BYREF
  struct CompactOverlayManager *v18; // [rsp+70h] [rbp+30h] BYREF

  v17 = a2;
  v16 = 0LL;
  v18 = this;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<FullscreenEventListener,FullscreenEventListener,IImmersiveMonitor * &,CompactOverlayManager *>(
         &v16,
         &v17,
         &v18);
  if ( v4 < 0 )
  {
    v15 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release(
        (__int64)v15,
        v3);
    }
    return (unsigned int)v4;
  }
  else
  {
    v5 = (char *)this + 728;
    v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 816);
    EnterCriticalSection(v6);
    v7 = (__int64 *)(v5 + 72);
    v8 = *v7;
    if ( v7[1] == 0xAAAAAAAAAAAAAAALL )
    {
      std::_Xlength_error((__int64)"list too long");
    }
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x18uLL);
    v10 = (volatile int *)v16;
    v9[2] = v16;
    Microsoft::WRL::ComPtr<FacadeWindow>::InternalAddRef(v9 + 2, v10);
    ++v7[1];
    v11 = *(volatile int **)(v8 + 8);
    *v12 = v8;
    v12[1] = v11;
    *(_QWORD *)(v8 + 8) = v12;
    *(_QWORD *)v11 = v12;
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    v13 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release(
        (__int64)v13,
        v11);
    }
    return 0LL;
  }
}
