/*
 * XREFs of ?OnStoryboardStatusChanged@CAnimationEngine@@UEAAJPEAUIUIAnimationStoryboard2@@W4__MIDL___MIDL_itf_UIAnimation_0000_0002_0001@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyAnimationCompleteAndCleanup@CAnimationEngine@@AEAAJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAnimationEngine::OnStoryboardStatusChanged(
        CAnimationEngine *this,
        struct IUIAnimationStoryboard2 *a2,
        enum __MIDL___MIDL_itf_UIAnimation_0000_0002_0001 a3,
        enum __MIDL___MIDL_itf_UIAnimation_0000_0002_0001 a4)
{
  unsigned __int32 v4; // ebx
  struct IUIAnimationStoryboard2Vtbl *lpVtbl; // rax
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  if ( a3 == UI_ANIMATION_STORYBOARD_FINISHED && ((a4 - 1) & 0xFFFFFFFD) == 0 )
  {
    lpVtbl = a2->lpVtbl;
    v10 = 0;
    v8 = ((__int64 (__fastcall *)(struct IUIAnimationStoryboard2 *, _QWORD, unsigned int *))lpVtbl->GetTag)(
           a2,
           0LL,
           &v10);
    v4 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x5D5u, 0LL);
    }
    else
    {
      v9 = CAnimationEngine::NotifyAnimationCompleteAndCleanup(this, v10);
      v4 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x5D9u, 0LL);
      }
    }
  }
  return v4;
}
