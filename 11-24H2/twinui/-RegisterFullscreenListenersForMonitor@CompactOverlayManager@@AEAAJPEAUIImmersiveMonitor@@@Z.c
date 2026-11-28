/*
 * XREFs of ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180037214
 * Callers:
 *     ?MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800370A0 (-MonitorAdded@CompactOverlayManager@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180055640 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042F10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVari.c)
 *     ?InternalAddRef@?$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEBAXXZ @ 0x1800ED7F0 (-InternalAddRef@-$ComPtr@VFacadeWindow@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800ED9E4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z @ 0x180108CE0 (--$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayMa.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::RegisterFullscreenListenersForMonitor(
        CompactOverlayManager *this,
        struct IImmersiveMonitor *a2)
{
  int v3; // ebx
  char *v4; // rbx
  _RTL_CRITICAL_SECTION *v5; // rdi
  __int64 *v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // r8
  __int64 v11; // r9
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // [rsp+60h] [rbp+20h] BYREF
  struct IImmersiveMonitor *v16; // [rsp+68h] [rbp+28h] BYREF
  CompactOverlayManager *v17; // [rsp+70h] [rbp+30h] BYREF

  v16 = a2;
  v15 = 0LL;
  v17 = this;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<FullscreenEventListener,FullscreenEventListener,IImmersiveMonitor * &,CompactOverlayManager *>(
         &v15,
         &v16,
         &v17);
  if ( v3 < 0 )
  {
    if ( v15 )
    {
      v15 = 0LL;
      ((void (*)(void))Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release)();
    }
    return (unsigned int)v3;
  }
  else
  {
    v4 = (char *)this + 728;
    v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 816);
    EnterCriticalSection(v5);
    v6 = (__int64 *)(v4 + 72);
    v7 = *v6;
    if ( v6[1] == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("list too long");
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(24LL);
    v9 = v15;
    *(_QWORD *)(v8 + 16) = v15;
    Microsoft::WRL::ComPtr<FacadeWindow>::InternalAddRef(v8 + 16, v9, v8);
    ++v6[1];
    v12 = *(_QWORD **)(v7 + 8);
    *v10 = v7;
    v10[1] = v12;
    *(_QWORD *)(v7 + 8) = v10;
    *v12 = v10;
    if ( v5 )
      LeaveCriticalSection(v5);
    v13 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release(
        v13,
        v12,
        v10,
        v11);
    }
    return 0LL;
  }
}
