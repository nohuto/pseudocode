/*
 * XREFs of ??$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewGestureHandler@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Z
 * Callers:
 *     ?MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0MultitaskingViewGestureHandler@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMultitaskingViewGestureHandler@@UITouchpadGesture@@UITouchSwipe@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewGestureHandler,MultitaskingViewGestureHandler,IMultitaskingViewTaskScheduler * &,IMultitaskingViewVisibilityService * &>(
        LARGE_INTEGER **a1,
        struct IMultitaskingViewTaskScheduler **a2,
        struct IMultitaskingViewVisibilityService **a3)
{
  LARGE_INTEGER *v6; // rax
  LARGE_INTEGER *v8; // rbx
  volatile int *v9; // rdx
  int v10; // edi
  LARGE_INTEGER *v11; // [rsp+50h] [rbp+8h] BYREF
  LARGE_INTEGER *v12; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (LARGE_INTEGER *)operator new(296LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v6;
  v11 = v6;
  if ( !v6 )
  {
    return 2147942414LL;
  }
  v8 = (LARGE_INTEGER *)MultitaskingViewGestureHandler::MultitaskingViewGestureHandler((MultitaskingViewGestureHandler *)v6);
  v11 = v8;
  v12 = 0LL;
  v10 = MultitaskingViewGestureHandler::RuntimeClassInitialize(v8, *a2, *a3);
  if ( v10 >= 0 )
  {
    Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::InternalAddRef((__int64 *)&v11, v9);
    *a1 = v8;
    Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::InternalRelease((volatile signed __int32 **)&v11);
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>((void **)&v12);
    return 0LL;
  }
  else
  {
    if ( v8 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewGestureHandler,ITouchpadGesture,ITouchSwipe>::Release((volatile signed __int32 *)v8);
    }
    return (unsigned int)v10;
  }
}
