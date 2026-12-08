/*
 * XREFs of ?ReleaseTransitionHandler@CGlobalTimeTrackVisual@@QEAAXXZ
 * Callers:
 *     ?UnregisterGlobalTimeChanged@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall CGlobalTimeTrackVisual::ReleaseTransitionHandler(CGlobalTimeTrackVisual *this)
{
  _QWORD *v1; // rbx
  char v2; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_QWORD *)((char *)this + 240);
  if ( (char *)this + 240 != &v2 )
  {
    if ( *v1 )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((struct IUnknown *)this + 30);
    }
    *v1 = 0LL;
  }
}
