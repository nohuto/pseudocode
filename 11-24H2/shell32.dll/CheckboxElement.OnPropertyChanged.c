/*
 * XREFs of ?OnPropertyChanged@CheckboxElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetCheckedState@CheckboxElement@@AEAAJW4CHECKED_STATE@@@Z
 *     ElementSetValue
 */

void __fastcall CheckboxElement::OnPropertyChanged(
        CheckboxElement *this,
        wchar_t **a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  _DWORD *v6; // rbx
  __int64 Value; // rbx
  char Bool; // di
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rbx
  wchar_t **(*v15)(void); // rdx
  __int64 v16; // rbx
  const struct DirectUI::PropertyInfo *v17; // rax
  int Int; // eax
  __int64 v19; // rcx

  v6 = a2 + 1;
  if ( a2 == (wchar_t **)DirectUI::Element::ClassProp() && (*v6 & 3) == a3 )
  {
    ElementSetValue(*((_QWORD *)this + 29), (__int64)a2, (__int64)a5, (__int64)this);
    ElementSetValue(*((_QWORD *)this + 30), (__int64)a2, (__int64)a5, (__int64)this);
    goto LABEL_23;
  }
  if ( a2 == (wchar_t **)DirectUI::Element::MouseWithinProp() && (*v6 & 3) == a3 )
  {
    Value = DirectUI::Element::GetValue(
              (__int64)this,
              (__int64)CheckboxElement::ShowMouseFocusedOnMouseWithinProp,
              2LL,
              0LL);
    Bool = DirectUI::Value::GetBool(Value);
    DirectUI::Value::Release(Value);
    if ( Bool )
    {
      v12 = *((_QWORD *)this + 29);
      LOBYTE(v13) = DirectUI::Value::GetBool((__int64)a5);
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
    if ( a2 == &off_180630DA8 && (*v6 & 3) == a3 )
    {
      v16 = *((_QWORD *)this + 29);
      v17 = DirectUI::Element::ContentAlignProp();
      DirectUI::Element::SetValue(v16, (__int64)v17, 1LL, (__int64)a5);
      goto LABEL_23;
    }
    if ( a2 == &off_180630D48 && ((_DWORD)a2[1] & 3) == a3 )
    {
      Int = DirectUI::Value::GetInt((__int64)a5);
      CheckboxElement::_SetCheckedState((__int64)this, Int);
      goto LABEL_23;
    }
    if ( a2 == &off_180630CB8 && ((_DWORD)a2[1] & 3) == a3 )
    {
      v12 = *((_QWORD *)this + 30);
      LOBYTE(v19) = DirectUI::Value::GetBool((__int64)a5);
      v14 = DirectUI::Value::CreateBool(v19);
      if ( !v14 )
      {
        goto LABEL_23;
      }
      v15 = (wchar_t **(*)(void))CheckboxContentElement::ShowFocusRectOnKeywithinProp;
LABEL_19:
      DirectUI::Element::SetValue(v12, (__int64)v15, 1LL, v14);
      DirectUI::Value::Release(v14);
      goto LABEL_23;
    }
    if ( a2 == &off_180630D18 && ((_DWORD)a2[1] & 3) == a3 )
    {
      *((_QWORD *)this + 32) = DirectUI::Value::GetString((__int64)a5);
    }
  }
LABEL_23:
  DirectUI::AccessibleButton::OnPropertyChanged(this, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
