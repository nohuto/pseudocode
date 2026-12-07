/*
 * XREFs of ?UpdateParentVisual@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?UpdateAngle@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXHH@Z
 * Callees:
 *     ?SetCenter@CVisual@@QEAAXMM@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetRotation@CVisual@@QEAAXN@Z
 */

void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::UpdateParentVisual(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *this)
{
  struct tagPOINT *v2; // rcx
  LONG v3; // ebx
  LONG v4; // edi
  int v5; // ecx
  struct tagPOINT *v6; // rcx
  struct tagPOINT v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct tagPOINT *)*((_QWORD *)this + 7);
  v7 = v2[9];
  v3 = v7.x / 2;
  v4 = v7.y / 2;
  CVisual::SetCenter((CVisual *)v2, (float)(v7.x / 2), (float)(v7.y / 2));
  CVisual::SetRotation(*((CVisual **)this + 7), (double)*((int *)this + 11));
  v5 = -*((_DWORD *)this + 11);
  if ( *((int *)this + 11) > 0 )
  {
    v5 = *((_DWORD *)this + 11);
  }
  if ( v5 == 90 )
  {
    v6 = (struct tagPOINT *)*((_QWORD *)this + 7);
    v7.y = v3 - v4;
    v7.x = v4 - v3;
    CVisual::SetOffset(v6, &v7);
  }
}
