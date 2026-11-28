/*
 * XREFs of ?_CreateAndAddGlyph@CheckboxElement@@AEAAJXZ @ 0x1804A3740
 * Callers:
 *     ?Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1804A271C (-Initialize@CheckboxElement@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ??$CreateAndInit@VCheckboxButtonElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1804A12C8 (--$CreateAndInit@VCheckboxButtonElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

__int64 __fastcall CheckboxElement::_CreateAndAddGlyph(CheckboxElement *this)
{
  int v2; // ebx
  DirectUI::Element *v3; // rsi
  DirectUI::Value *Value; // rdi
  int Int; // ebx
  DirectUI::Button *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v2 = DirectUI::CreateAndInit<CheckboxButtonElement,int>((__int64)this, this, 0LL, &v7);
  if ( v2 >= 0 )
  {
    v3 = v7;
    v2 = DirectUI::Element::SetID(v7, L"CBE_Glyph");
    if ( v2 < 0
      || (v2 = DirectUI::Element::Add(this, v3), v2 < 0)
      || (v2 = DirectUI::Element::SetActive(v3, 0), v2 < 0)
      || (v2 = DirectUI::Element::SetLayoutPos(v3, 0), v2 < 0)
      || (Value = DirectUI::Element::GetValue(
                    this,
                    (const struct DirectUI::PropertyInfo *(*)(void))CheckboxElement::CheckboxInnerAlignProp,
                    2,
                    0LL),
          Int = DirectUI::Value::GetInt(Value),
          DirectUI::Value::Release(Value),
          v2 = DirectUI::Element::SetContentAlign(v3, Int),
          v2 < 0) )
    {
      DirectUI::Element::Destroy(v3, 0);
    }
    else
    {
      *((_QWORD *)this + 29) = v3;
    }
  }
  return (unsigned int)v2;
}
