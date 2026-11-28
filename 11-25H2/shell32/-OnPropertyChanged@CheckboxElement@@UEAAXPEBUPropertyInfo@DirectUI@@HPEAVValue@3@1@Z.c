/*
 * XREFs of ?OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1804A2C20
 * Callers:
 *     <none>
 * Callees:
 *     ElementSetValue @ 0x1804A2240 (ElementSetValue.c)
 *     ?_SetCheckedState@CheckboxElement@@AEAAJW4CHECKED_STATE@@@Z @ 0x1804A3D10 (-_SetCheckedState@CheckboxElement@@AEAAJW4CHECKED_STATE@@@Z.c)
 */

void __fastcall CheckboxElement::OnPropertyChanged(
        DirectUI::Element **this,
        wchar_t **a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  _DWORD *v6; // rbx
  DirectUI::Value *Value; // rbx
  bool Bool; // di
  DirectUI::Element *v12; // rdi
  bool v13; // al
  struct DirectUI::Value *v14; // rbx
  wchar_t **(*v15)(void); // rdx
  DirectUI::Element *v16; // rbx
  const struct DirectUI::PropertyInfo *v17; // rax
  unsigned int Int; // eax
  bool v19; // al

  v6 = a2 + 1;
  if ( a2 == (wchar_t **)DirectUI::Element::ClassProp() && (*v6 & 3) == a3 )
  {
    ElementSetValue(this[29], (const struct DirectUI::PropertyInfo *)a2, a5, (DirectUI::Element *)this);
    ElementSetValue(this[30], (const struct DirectUI::PropertyInfo *)a2, a5, (DirectUI::Element *)this);
    goto LABEL_23;
  }
  if ( a2 == (wchar_t **)DirectUI::Element::MouseWithinProp() && (*v6 & 3) == a3 )
  {
    Value = DirectUI::Element::GetValue(
              (DirectUI::Element *)this,
              CheckboxElement::ShowMouseFocusedOnMouseWithinProp,
              2,
              0LL);
    Bool = DirectUI::Value::GetBool(Value);
    DirectUI::Value::Release(Value);
    if ( Bool )
    {
      v12 = this[29];
      v13 = DirectUI::Value::GetBool(a5);
      v14 = DirectUI::Value::CreateBool(v13);
      if ( v14 )
      {
        v15 = CheckboxButtonElement::CheckboxElementMouseWithinProp;
        goto LABEL_19;
      }
    }
  }
  else
  {
    if ( a2 == &off_180647A08 && (*v6 & 3) == a3 )
    {
      v16 = this[29];
      v17 = DirectUI::Element::ContentAlignProp();
      DirectUI::Element::SetValue(v16, v17, 1, a5);
      goto LABEL_23;
    }
    if ( a2 == &off_180647A38 && ((_DWORD)a2[1] & 3) == a3 )
    {
      Int = DirectUI::Value::GetInt(a5);
      CheckboxElement::_SetCheckedState(this, Int);
      goto LABEL_23;
    }
    if ( a2 == &off_1806479D8 && ((_DWORD)a2[1] & 3) == a3 )
    {
      v12 = this[30];
      v19 = DirectUI::Value::GetBool(a5);
      v14 = DirectUI::Value::CreateBool(v19);
      if ( !v14 )
        goto LABEL_23;
      v15 = (wchar_t **(*)(void))CheckboxContentElement::ShowFocusRectOnKeywithinProp;
LABEL_19:
      DirectUI::Element::SetValue(v12, (const struct DirectUI::PropertyInfo *(*)(void))v15, 1, v14);
      DirectUI::Value::Release(v14);
      goto LABEL_23;
    }
    if ( a2 == &off_180647978 && ((_DWORD)a2[1] & 3) == a3 )
      this[32] = (DirectUI::Element *)DirectUI::Value::GetString(a5);
  }
LABEL_23:
  DirectUI::AccessibleButton::OnPropertyChanged(
    (DirectUI::AccessibleButton *)this,
    (const struct DirectUI::PropertyInfo *)a2,
    a3,
    a4,
    a5);
}
