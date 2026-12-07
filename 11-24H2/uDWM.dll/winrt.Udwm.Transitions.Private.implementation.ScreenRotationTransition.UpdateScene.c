/*
 * XREFs of ?UpdateScene@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callers:
 *     ?UpdateScene@?$produce@UScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@@impl@winrt@@UEAAHXZ
 * Callees:
 *     ?Captured@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateSceneImpl@CDesktopManager@@AEAAJPEAVCVisual@@@Z
 */

void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::UpdateScene(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *this)
{
  CVisualProxy ***v1; // rcx
  __int64 v2; // r8
  int updated; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::Captured(this) )
  {
    updated = CDesktopManager::UpdateSceneImpl((CDesktopManager *)v1, v1[7], v2);
    if ( updated < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        90LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)updated,
        v4);
    }
  }
}
