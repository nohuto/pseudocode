/*
 * XREFs of ?OnDestroy@HWNDFloat@@UEAAXXZ
 * Callers:
 *     ?OnDestroy@CAppControlHost@@UEAAXXZ
 *     ?OnDestroy@CEditElement@@UEAAXXZ
 * Callees:
 *     ?ResetFont@HWNDFloat@@IEAAXXZ
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z
 */

void __fastcall HWNDFloat::OnDestroy(HWND *this)
{
  HWND v2; // rcx

  DirectUI::Element::OnDestroy((__int64)this);
  SafeDestroyWindow(this + 27);
  HWNDFloat::ResetFont((HWNDFloat *)this);
  v2 = this[36];
  if ( v2 )
  {
    DeleteObject(v2);
    this[36] = 0LL;
  }
}
