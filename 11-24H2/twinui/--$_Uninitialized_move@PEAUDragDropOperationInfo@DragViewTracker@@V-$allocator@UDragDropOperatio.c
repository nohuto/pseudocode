/*
 * XREFs of ??$_Uninitialized_move@PEAUDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@0PEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z @ 0x1801CBF5C
 * Callers:
 *     ??$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAPEAUDragDropOperationInfo@DragViewTracker@@QEAU23@AEBU23@@Z @ 0x1801CBDD0 (--$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@-$vector@UDragDropOperationIn.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAXPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z @ 0x1801CBD94 (--$_Destroy_range@V-$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAXPEAUDragDr.c)
 */

_OWORD *__fastcall std::_Uninitialized_move<DragViewTracker::DragDropOperationInfo *>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 16;
    v5 = (char *)a3 - a1;
    do
    {
      *a3 = *(_OWORD *)(v4 - 16);
      *(_QWORD *)&v5[v4] = 0LL;
      if ( &v5[v4] != (char *)v4 )
      {
        *(_QWORD *)&v5[v4] = *(_QWORD *)v4;
        *(_QWORD *)v4 = 0LL;
      }
      a3 = (_OWORD *)((char *)a3 + 40);
      *(_DWORD *)&v5[v4 + 8] = *(_DWORD *)(v4 + 8);
      *(_QWORD *)&v5[v4 + 12] = *(_QWORD *)(v4 + 12);
      v4 += 40LL;
    }
    while ( v4 - 16 != a2 );
  }
  std::_Destroy_range<std::allocator<DragViewTracker::DragDropOperationInfo>>((__int64)a3, (__int64)a3);
  return a3;
}
