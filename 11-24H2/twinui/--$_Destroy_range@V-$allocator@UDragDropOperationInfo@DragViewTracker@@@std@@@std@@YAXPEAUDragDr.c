/*
 * XREFs of ??$_Destroy_range@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAXPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z @ 0x1801CBD94
 * Callers:
 *     ??1DragViewTracker@@UEAA@XZ @ 0x1801080D4 (--1DragViewTracker@@UEAA@XZ.c)
 *     ??$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAPEAUDragDropOperationInfo@DragViewTracker@@QEAU23@AEBU23@@Z @ 0x1801CBDD0 (--$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@-$vector@UDragDropOperationIn.c)
 *     ??$_Uninitialized_move@PEAUDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@0PEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z @ 0x1801CBF5C (--$_Uninitialized_move@PEAUDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperatio.c)
 *     _std::vector_DragViewTracker::DragDropOperationInfo_std::allocator_DragViewTracker::DragDropOperationInfo___::_Emplace_reallocate_DragViewTracker::DragDropOperationInfo_const_&__::_1_::catch$0 @ 0x1803BB1CF (_std--vector_DragViewTracker--DragDropOperationInfo_std--allocator_DragViewTracker--DragDropOper.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<DragViewTracker::DragDropOperationInfo>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v3 + 16));
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
