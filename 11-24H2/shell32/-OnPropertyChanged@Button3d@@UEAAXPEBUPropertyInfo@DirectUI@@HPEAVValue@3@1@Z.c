/*
 * XREFs of ?OnPropertyChanged@Button3d@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180131B10
 * Callers:
 *     ?OnPropertyChanged@SelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180154EF0 (-OnPropertyChanged@SelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     ?GetPressedPaddingShift@Button3d@@QEAAHXZ @ 0x180131CC4 (-GetPressedPaddingShift@Button3d@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Button3d::OnPropertyChanged(
        Button3d *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct tagRECT *Padding; // rsi
  BOOL Bool; // ebx
  int v11; // edi
  float ElementScaleFactor; // xmm0_4
  struct DirectUI::Value *Rect; // rax
  DirectUI::Value *v14; // rbx
  DirectUI::Value *v15; // rcx
  struct DirectUI::Value *v16; // [rsp+38h] [rbp-60h] BYREF

  if ( a2 == DirectUI::Button::PressedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    v16 = 0LL;
    Padding = DirectUI::Element::GetPadding(this, &v16);
    Bool = DirectUI::Value::GetBool(a5);
    v11 = (2 * Bool - 1) * Button3d::GetPressedPaddingShift(this);
    ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
    Rect = (struct DirectUI::Value *)DirectUI::Value::CreateRect(
                                       (unsigned int)(int)(float)((float)(v11 + Padding->left) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(v11 + Padding->top) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(Padding->right - v11) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(Padding->bottom - v11) / ElementScaleFactor),
                                       15);
    v14 = Rect;
    if ( Rect )
      DirectUI::Element::SetValue(
        this,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
        1,
        Rect);
    if ( v14 )
      DirectUI::Value::Release(v14);
    v15 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      DirectUI::Value::Release(v15);
    }
  }
  DirectUI::Button::OnPropertyChanged(this, a2, a3, a4, a5);
}
