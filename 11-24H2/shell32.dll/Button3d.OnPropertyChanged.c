/*
 * XREFs of ?OnPropertyChanged@Button3d@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     ?OnPropertyChanged@SelectorButton@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callees:
 *     ?GetPressedPaddingShift@Button3d@@QEAAHXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall Button3d::OnPropertyChanged(
        Button3d *this,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  _DWORD *Padding; // rsi
  int Bool; // ebx
  int v11; // edi
  float ElementScaleFactor; // xmm0_4
  __int64 Rect; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+38h] [rbp-60h] BYREF

  if ( a2 == DirectUI::Button::PressedProp() && (*((_DWORD *)a2 + 2) & 3) == a3 )
  {
    v17 = 0LL;
    Padding = (_DWORD *)DirectUI::Element::GetPadding((__int64)this, (__int64)&v17);
    Bool = (unsigned __int8)DirectUI::Value::GetBool((__int64)a5);
    v11 = (2 * Bool - 1) * Button3d::GetPressedPaddingShift(this);
    ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(this);
    LODWORD(v16) = 15;
    Rect = DirectUI::Value::CreateRect(
             (unsigned int)(int)(float)((float)(v11 + *Padding) / ElementScaleFactor),
             (unsigned int)(int)(float)((float)(v11 + Padding[1]) / ElementScaleFactor),
             (unsigned int)(int)(float)((float)(Padding[2] - v11) / ElementScaleFactor),
             (unsigned int)(int)(float)((float)(Padding[3] - v11) / ElementScaleFactor),
             v16);
    v14 = Rect;
    if ( Rect )
    {
      DirectUI::Element::SetValue((__int64)this, (__int64)DirectUI::Element::PaddingProp, 1LL, Rect);
    }
    if ( v14 )
    {
      DirectUI::Value::Release(v14);
    }
    v15 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      DirectUI::Value::Release(v15);
    }
  }
  DirectUI::Button::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
}
