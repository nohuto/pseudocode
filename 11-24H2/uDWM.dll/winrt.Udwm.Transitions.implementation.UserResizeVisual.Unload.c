/*
 * XREFs of ?Unload@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ??1UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAA@XZ
 *     _lambda_545816354afdfcb0efb7a4f85f5e27cb_::operator()
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 */

void __fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::Unload(
        winrt::Udwm::Transitions::implementation::UserResizeVisual *this)
{
  CTopLevelWindow3D *v2; // rcx

  v2 = (CTopLevelWindow3D *)*((_QWORD *)this + 9);
  if ( *((_QWORD *)v2 + 36) )
  {
    CTopLevelWindow3D::StopAnimation(v2);
    CVisual::SetOpacity(*(CVisual **)(*(_QWORD *)(*((_QWORD *)this + 9) + 288LL) + 440LL), 1.0);
  }
  if ( *((_QWORD *)this + 21) )
  {
    std::_Func_class<void,>::operator()((__int64)this + 112);
  }
  if ( *((_QWORD *)this + 10) )
  {
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset((CBaseObject **)this + 10);
  }
}
