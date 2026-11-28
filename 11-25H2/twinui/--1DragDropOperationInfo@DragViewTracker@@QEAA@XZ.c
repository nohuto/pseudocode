/*
 * XREFs of ??1DragDropOperationInfo@DragViewTracker@@QEAA@XZ @ 0x1801CB7AC
 * Callers:
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x1802219C4 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     _DragViewTracker::CreateOperation_::_1_::dtor$0 @ 0x1803BAA15 (_DragViewTracker--CreateOperation_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall DragViewTracker::DragDropOperationInfo::~DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
}
