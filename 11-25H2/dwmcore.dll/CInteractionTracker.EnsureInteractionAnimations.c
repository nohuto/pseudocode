/*
 * XREFs of ?EnsureInteractionAnimations@CInteractionTracker@@AEAAJXZ
 * Callers:
 *     ?TransitionToInContact@CInteractionTracker@@AEAAXXZ
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     ??0CInteractionTrackerPositionAnimation@@QEAA@PEAVCComposition@@@Z
 *     ??0CMotion@@QEAA@XZ
 *     ??0CScrollAnimation@@QEAA@PEAVCComposition@@@Z
 *     ??2CInteractionTrackerPositionAnimation@@SAPEAX_K@Z
 *     ??4?$ComPtr@VCVisual@@@WRL@Microsoft@@QEAAAEAV012@PEAVCVisual@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CInteractionTrackerPositionAnimation@@QEAAJPEAVCInteractionTracker@@W4ScrollAxis@@@Z
 *     ?Initialize@CInteractionTrackerScaleAnimation@@QEAAJPEAVCInteractionTracker@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CInteractionTracker::EnsureInteractionAnimations(struct CComposition **this)
{
  CScrollAnimation *v2; // rax
  struct CComposition *v3; // rsi
  CInteractionTrackerScaleAnimation *v4; // rcx
  DWORD v5; // r9d
  unsigned int v6; // ebx
  int v7; // eax
  __int64 *v8; // rbx
  CInteractionTrackerPositionAnimation *v9; // rax
  __int64 *v10; // rbx
  CInteractionTrackerPositionAnimation *v11; // rax
  unsigned int v13; // [rsp+20h] [rbp-18h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  struct CComposition *v15; // [rsp+40h] [rbp+8h] BYREF

  if ( !this[41] )
  {
    v2 = (CScrollAnimation *)DefaultHeap::AllocClear(0x240uLL);
    v3 = v2;
    if ( !v2 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    CScrollAnimation::CScrollAnimation(v2, this[3]);
    *(_QWORD *)v3 = &CInteractionTrackerScaleAnimation::`vftable';
    CMotion::CMotion((struct CComposition *)((char *)v3 + 440));
    *((_QWORD *)v3 + 55) = &CScaleMotion::`vftable';
    if ( this[41] != v3 )
    {
      (*(void (__fastcall **)(struct CComposition *))(*(_QWORD *)v3 + 8LL))(v3);
      v15 = this[41];
      this[41] = v3;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
    }
    v4 = this[41];
    if ( !v4 )
    {
      v13 = 3212;
LABEL_8:
      v5 = -2147024882;
      v6 = -2147024882;
LABEL_9:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, v13, 0LL);
      return v6;
    }
    v7 = CInteractionTrackerScaleAnimation::Initialize(v4, (struct CInteractionTracker *)this);
    v6 = v7;
    if ( v7 < 0 )
    {
      v13 = 3214;
LABEL_13:
      v5 = v7;
      goto LABEL_9;
    }
  }
  v8 = (__int64 *)(this + 42);
  if ( !this[42] )
  {
    v9 = (CInteractionTrackerPositionAnimation *)CInteractionTrackerPositionAnimation::operator new();
    if ( v9 )
    {
      v9 = CInteractionTrackerPositionAnimation::CInteractionTrackerPositionAnimation(v9, this[3]);
    }
    Microsoft::WRL::ComPtr<CVisual>::operator=((__int64 *)this + 42, (__int64)v9);
    if ( !*v8 )
    {
      v6 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xC94u, 0LL);
      return v6;
    }
    v7 = CInteractionTrackerPositionAnimation::Initialize(*v8, (int *)this, 0);
    v6 = v7;
    if ( v7 < 0 )
    {
      v13 = 3222;
      goto LABEL_13;
    }
  }
  v10 = (__int64 *)(this + 43);
  if ( !this[43] )
  {
    v11 = (CInteractionTrackerPositionAnimation *)CInteractionTrackerPositionAnimation::operator new();
    if ( v11 )
    {
      v11 = CInteractionTrackerPositionAnimation::CInteractionTrackerPositionAnimation(v11, this[3]);
    }
    Microsoft::WRL::ComPtr<CVisual>::operator=((__int64 *)this + 43, (__int64)v11);
    if ( !*v10 )
    {
      v13 = 3228;
      goto LABEL_8;
    }
    v7 = CInteractionTrackerPositionAnimation::Initialize(*v10, (int *)this, 1);
    v6 = v7;
    if ( v7 < 0 )
    {
      v13 = 3230;
      goto LABEL_13;
    }
  }
  return 0;
}
