/*
 * XREFs of ?SetSummary@OperationTileElement@@QEAAJPEBG@Z @ 0x1800CFDE4
 * Callers:
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x1800CE308 (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 *     ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z @ 0x1800CF4E4 (-_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OperationTileElement::SetSummary(OperationTileElement *this, const unsigned __int16 *a2)
{
  struct DirectUI::Value *String; // rax
  DirectUI::Value *v4; // rdi
  unsigned int v6; // ebx

  String = DirectUI::Value::CreateString(a2, 0LL);
  v4 = String;
  if ( !String )
    return 2147942414LL;
  v6 = DirectUI::Element::SetValue(this, OperationTileElement::SummaryProp, 1, String);
  DirectUI::Value::Release(v4);
  return v6;
}
