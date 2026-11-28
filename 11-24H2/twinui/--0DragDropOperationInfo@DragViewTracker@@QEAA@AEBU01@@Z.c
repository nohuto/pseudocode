/*
 * XREFs of ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z @ 0x1801CC054
 * Callers:
 *     ??$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAPEAUDragDropOperationInfo@DragViewTracker@@QEAU23@AEBU23@@Z @ 0x1801CBDD0 (--$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@-$vector@UDragDropOperationIn.c)
 *     ?BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAUIImmersiveApplication@@@Z @ 0x1801CC540 (-BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAUIImmersiveApplication@@@Z.c)
 *     ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1801CC6C0 (-CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

DragViewTracker::DragDropOperationInfo *__fastcall DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this,
        const struct DragViewTracker::DragDropOperationInfo *a2)
{
  __int64 *v4; // rcx

  *(_OWORD *)this = *(_OWORD *)a2;
  v4 = (__int64 *)((char *)this + 16);
  *v4 = *((_QWORD *)a2 + 2);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v4);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  *(_QWORD *)((char *)this + 28) = *(_QWORD *)((char *)a2 + 28);
  return this;
}
