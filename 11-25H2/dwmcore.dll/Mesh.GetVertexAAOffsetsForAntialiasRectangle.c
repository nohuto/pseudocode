/*
 * XREFs of ?GetVertexAAOffsetsForAntialiasRectangle@Mesh@@SA?AV?$span@$$CBUVertexAAOffsetDesc@Mesh@@$0?0@gsl@@XZ
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Mesh::GetVertexAAOffsetsForAntialiasRectangle(_QWORD *a1)
{
  *a1 = 4LL;
  a1[1] = &unk_18035F3D0;
  return a1;
}
