/*
 * XREFs of ??$_Uninitialized_move_unchecked@V?$move_iterator@PEAW4D2D1_EDGE_FLAGS@@@std@@PEAW4D2D1_EDGE_FLAGS@@@std@@YAPEAW4D2D1_EDGE_FLAGS@@V?$move_iterator@PEAW4D2D1_EDGE_FLAGS@@@0@V20@PEAW41@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callees:
 *     memmove_0
 */

__int64 __fastcall std::_Uninitialized_move_unchecked<std::move_iterator<enum D2D1_EDGE_FLAGS *>,enum D2D1_EDGE_FLAGS *>(
        void *Src,
        __int64 a2,
        void *a3)
{
  __int64 v4; // rbx

  v4 = a2 - (_QWORD)Src;
  memmove_0(a3, Src, a2 - (_QWORD)Src);
  return (__int64)a3 + v4;
}
