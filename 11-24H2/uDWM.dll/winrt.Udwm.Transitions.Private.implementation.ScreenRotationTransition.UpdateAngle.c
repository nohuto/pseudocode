/*
 * XREFs of ?UpdateAngle@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXHH@Z
 * Callers:
 *     ?UpdateAngle@?$produce@UScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@@impl@winrt@@UEAAHHH@Z
 * Callees:
 *     ?Captured@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAA_NXZ
 *     ?DelayNextAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXAEBW4RotationTimelineReason@23456@@Z
 *     ?DrawBackground@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?log@?$tip_test@V?$merged_data@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@U12345@@details@tip2@@@tip2@@QEAAXPEBG@Z
 *     ?ResponsiveRotationUpdateAngle@UDwmTrace@@SAXXZ
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetRotation@CVisual@@QEAAXN@Z
 *     ?SetRotationState@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXW4RotationState@Rotation@3456@@Z
 *     ?UpdateParentVisual@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 */

void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::UpdateAngle(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *this,
        int a2,
        int a3)
{
  __int64 v5; // rcx
  int v6; // eax
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  struct tagPOINT *v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  struct tagPOINT v13; // [rsp+30h] [rbp+8h] BYREF
  int v14; // [rsp+40h] [rbp+18h] BYREF

  v14 = a3;
  tip2::tip_test<tip2::details::merged_data<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest,Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>>::log(
    (volatile signed __int32 **)this + 13,
    (__int64)L"Receive updated angle signal");
  UDwmTrace::ResponsiveRotationUpdateAngle(v5);
  if ( !winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::Captured(this) )
  {
    return;
  }
  *((_DWORD *)this + 11) = a2;
  if ( a2 == -270 || a2 == -360 )
  {
    v6 = a2 + 360;
    goto LABEL_8;
  }
  if ( a2 == 270 || a2 == 360 )
  {
    v6 = a2 - 360;
LABEL_8:
    *((_DWORD *)this + 11) = v6;
  }
  v7 = *((_DWORD *)this + 10);
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( (unsigned int)(v9 - 1) <= 1 )
        {
          winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::DrawBackground(this);
          winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::UpdateParentVisual(this);
          *((_BYTE *)this + 81) = 1;
        }
      }
      else
      {
        *((_BYTE *)this + 80) = 1;
      }
    }
    else
    {
      CVisual::SetRotation(*((CVisual **)this + 7), 0.0);
      v10 = (struct tagPOINT *)*((_QWORD *)this + 7);
      v13 = 0LL;
      CVisual::SetOffset(v10, &v13);
    }
  }
  else
  {
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::UpdateParentVisual(this);
    if ( !*((_BYTE *)this + 82) )
    {
      v14 = 1;
      winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::DelayNextAnimation(
        this,
        (const enum winrt::Udwm::Transitions::Private::implementation::RotationTimelineReason *)&v14,
        v11,
        v12);
    }
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::SetRotationState((__int64)this, 1);
  }
}
