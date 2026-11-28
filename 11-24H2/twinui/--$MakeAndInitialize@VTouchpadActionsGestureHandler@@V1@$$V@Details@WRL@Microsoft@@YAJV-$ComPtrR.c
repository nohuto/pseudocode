/*
 * XREFs of ??$MakeAndInitialize@VTouchpadActionsGestureHandler@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@@012@@Z @ 0x180043004
 * Callers:
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180042F68 (-TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180042EE8 (-InternalRelease@-$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180042F10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVari.c)
 *     ??0TouchpadActionsGestureHandler@@QEAA@XZ @ 0x1800FEB24 (--0TouchpadActionsGestureHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsGestureHandler,TouchpadActionsGestureHandler,>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // edi
  void *v6; // rax
  TouchpadActionsGestureHandler *v7; // rax
  volatile int *v8; // rdx
  __int64 v9; // r8
  volatile int *v10; // rdx
  void *v12; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::InternalRelease(a1, a2, a3, a4);
  v5 = 0;
  *a1 = 0LL;
  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  if ( v6 )
  {
    v7 = TouchpadActionsGestureHandler::TouchpadActionsGestureHandler((TouchpadActionsGestureHandler *)v6);
    if ( v7 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((TouchpadActionsGestureHandler *)((char *)v7 + 20), v8);
      *a1 = v9;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release(
        v9,
        v10);
    }
    else
    {
      *a1 = 0LL;
    }
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v12);
    return (unsigned int)-2147024882;
  }
  return v5;
}
