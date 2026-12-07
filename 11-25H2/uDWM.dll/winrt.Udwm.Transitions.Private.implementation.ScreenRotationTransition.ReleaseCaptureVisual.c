/*
 * XREFs of ?ReleaseCaptureVisual@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?Cancel@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 * Callees:
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::ReleaseCaptureVisual(
        CBaseObject **this)
{
  CBaseObject *v2; // rcx

  wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(this + 7);
  v2 = this[8];
  this[8] = 0LL;
  if ( v2 )
  {
    CBaseObject::Release((CBaseObject *)((char *)v2 + 8));
  }
}
