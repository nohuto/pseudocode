/*
 * XREFs of ?SetBitmap@UserResizeVisual@implementation@Transitions@Udwm@winrt@@UEAAXPEAVCBitmapSource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 *     ?UpdateIconPosition@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 */

void __fastcall winrt::Udwm::Transitions::implementation::UserResizeVisual::SetBitmap(
        CBaseObject **this,
        struct tagSIZE *a2)
{
  struct CImage **v2; // rsi
  struct tagSIZE v5; // rbx
  CVisual *v6; // rcx
  struct CImage *v7; // rdx
  struct tagSIZE v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 10;
  wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(this + 10);
  CImage::Create(v2);
  CImage::SetBitmapSource(*v2, (struct CBitmapSource *)a2);
  v5 = a2[3];
  v6 = *v2;
  v8 = v5;
  CVisual::SetSize(v6, &v8);
  if ( v5.cx < 64 )
  {
    winrt::Udwm::Transitions::implementation::UserResizeVisual::AddIconPlate((winrt::Udwm::Transitions::implementation::UserResizeVisual *)this);
  }
  winrt::Udwm::Transitions::implementation::UserResizeVisual::UpdateIconPosition((winrt::Udwm::Transitions::implementation::UserResizeVisual *)this);
  if ( this[7] )
  {
    v7 = this[6];
  }
  else
  {
    v7 = *v2;
  }
  CContainerVisual::AddChild(*((CContainerVisual **)this[5] + 32), (CMILRefCountBase ***)v7);
}
