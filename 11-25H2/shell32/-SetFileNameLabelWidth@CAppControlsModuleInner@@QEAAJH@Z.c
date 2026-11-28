/*
 * XREFs of ?SetFileNameLabelWidth@CAppControlsModuleInner@@QEAAJH@Z @ 0x18037A280
 * Callers:
 *     ?SetFileNameLabelWidth@CAppControlsModule@@UEAAJH@Z @ 0x18037A220 (-SetFileNameLabelWidth@CAppControlsModule@@UEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CAppControlsModuleInner::SetFileNameLabelWidth(LONG *this, int a2)
{
  const struct tagRECT *Padding; // rbx
  LONG left; // eax
  struct DirectUI::Value *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  Padding = DirectUI::Element::GetPadding((DirectUI::Element *)this, &v7);
  DirectUI::Value::Release(v7);
  left = this[55];
  if ( !left )
  {
    left = Padding->left;
    this[55] = Padding->left;
  }
  DirectUI::Element::SetPadding((DirectUI::Element *)this, left + a2, Padding->top, Padding->right, Padding->bottom);
  return 0LL;
}
