/*
 * XREFs of ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 * Callers:
 *     ??$_Find_hint@UD2D_VECTOR_2F@@@?$_Tree@V?$_Tmap_traits@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@UCompareEdgeDirection@3@V?$allocator@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@@std@@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@PEAX@1@AEBUD2D_VECTOR_2F@@@Z
 * Callees:
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@PEAX@2@PEAU32@@Z
 */

__int64 *__fastcall std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<CCpuClipAntialiasSink::SinkRoutingInfo>::EdgeData>>>,std::_Iterator_base0>::operator--(
        __int64 *a1)
{
  __int64 v1; // rax
  __int64 *v2; // rdx
  __int64 v3; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  v1 = *a1;
  v2 = a1;
  if ( *(_BYTE *)(*a1 + 25) )
  {
    *a1 = *(_QWORD *)(v1 + 16);
  }
  else if ( *(_BYTE *)(*(_QWORD *)v1 + 25LL) )
  {
    v5 = *(_QWORD *)(v1 + 8);
    if ( !*(_BYTE *)(v5 + 25) )
    {
      v6 = v1;
      v7 = v1;
      do
      {
        v1 = v7;
        if ( v6 != *(_QWORD *)v5 )
        {
          break;
        }
        v6 = v5;
        *v2 = v5;
        v5 = *(_QWORD *)(v5 + 8);
        v7 = v6;
        v1 = v6;
      }
      while ( !*(_BYTE *)(v5 + 25) );
    }
    if ( !*(_BYTE *)(v1 + 25) )
    {
      *v2 = v5;
    }
  }
  else
  {
    v3 = std::_Tree_val<std::_Tree_simple_types<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<CCpuClipAntialiasSink::SinkRoutingInfo>::EdgeData>>>::_Max(*(_QWORD *)v1);
    *v2 = v3;
  }
  return v2;
}
