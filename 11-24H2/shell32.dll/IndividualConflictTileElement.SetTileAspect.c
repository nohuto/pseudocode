/*
 * XREFs of ?SetTileAspect@IndividualConflictTileElement@@QEAAX_N@Z
 * Callers:
 *     ?ResetTileContentToDiscovering@IndividualConflictTileElement@@QEAAJKK_N@Z
 * Callees:
 *     <none>
 */

void __fastcall IndividualConflictTileElement::SetTileAspect(IndividualConflictTileElement *this, unsigned __int8 a2)
{
  __int64 v2; // rax
  unsigned int v4; // esi
  __int64 v5; // rbp
  __int64 Int; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rbx

  v2 = *((_QWORD *)this + 26);
  *((_BYTE *)this + 300) = a2;
  v4 = a2;
  v5 = *(_QWORD *)(v2 + 232);
  Int = DirectUI::Value::CreateInt(a2, 0LL);
  v7 = Int;
  if ( Int )
  {
    DirectUI::Element::SetValue(v5, (__int64)CheckboxButtonElement::GlyphAspectProp, 1LL, Int);
    DirectUI::Value::Release(v7);
  }
  v8 = *(_QWORD *)(*((_QWORD *)this + 27) + 232LL);
  v9 = DirectUI::Value::CreateInt(v4, 0LL);
  v10 = v9;
  if ( v9 )
  {
    DirectUI::Element::SetValue(v8, (__int64)CheckboxButtonElement::GlyphAspectProp, 1LL, v9);
    DirectUI::Value::Release(v10);
  }
}
