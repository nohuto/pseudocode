/*
 * XREFs of ??1DragViewTracker@@UEAA@XZ @ 0x1801080D4
 * Callers:
 *     ??_EDragViewTracker@@UEAAPEAXI@Z @ 0x1800D7800 (--_EDragViewTracker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA788 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAXPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z @ 0x1801CBD94 (--$_Destroy_range@V-$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAXPEAUDragDr.c)
 */

void __fastcall DragViewTracker::~DragViewTracker(DragViewTracker *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 6);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<DragViewTracker::DragDropOperationInfo>>(v2, *((_QWORD *)this + 7));
    std::_Deallocate<16,0>(
      *((void **)this + 6),
      (struct std::nothrow_t *)(8 * ((__int64)(*((_QWORD *)this + 8) - *((_QWORD *)this + 6)) >> 3)));
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 4);
}
