/*
 * XREFs of ?GetOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@PEAW4DRAG_VIEW_OPERATION_STATES@@@Z @ 0x1801CD290
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800951D8 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800AB7C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@std@@U_GUID@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@0@V10@V10@AEBU_GUID@@@Z @ 0x1801CBFD4 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UDragDropOperationInfo@DragViewTrack.c)
 */

__int64 __fastcall DragViewTracker::GetOperationStates(
        RTL_SRWLOCK *this,
        struct _GUID *a2,
        enum DRAG_VIEW_OPERATION_STATES *a3)
{
  unsigned int v5; // esi
  __int64 v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  *(_DWORD *)a3 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v11, this + 9);
  std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo>>>,_GUID>(
    &v10,
    (_QWORD *)this[6].Ptr,
    (_QWORD *)this[7].Ptr,
    a2);
  if ( v10 == v7 )
  {
    v5 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B,
      (__int64)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)0x80070490LL);
  }
  else
  {
    *(_DWORD *)a3 = *(_DWORD *)(v10 + 24);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v11);
  return v5;
}
