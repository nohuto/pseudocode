/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1803480A8
 * Callers:
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x1803480EC (--0CSplashScreenTimer@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UISplashScreenTimer@@UISplashScreenTimerExtra@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180348090 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@UISplashScreenTimer@@UISplashS.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenTimer,ISplashScreenTimerExtra>(
        __int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISplashScreenTimer,ISplashScreenTimerExtra>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISplashScreenTimer,ISplashScreenTimerExtra>(a1);
  result = v1;
  *(_DWORD *)(v1 + 20) = 1;
  return result;
}
