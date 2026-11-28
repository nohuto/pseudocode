/*
 * XREFs of ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z @ 0x1801CDD24
 * Callers:
 *     ?ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1801CD4B0 (-ObliterateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z.c)
 *     ?UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z @ 0x1801CD810 (-UpdateOperationStates@DragViewTracker@@UEAAJAEBU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

_QWORD *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::erase(__int64 a1, _QWORD *a2, __int64 a3)
{
  _OWORD *v3; // r12
  _OWORD *v4; // rbp
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 *v10; // r15
  __int64 v11; // rax
  _QWORD *result; // rax
  __int64 v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_OWORD **)(a1 + 8);
  v4 = (_OWORD *)(a3 + 40);
  if ( (_OWORD *)(a3 + 40) != v3 )
  {
    v8 = a3 + 16;
    do
    {
      v9 = 0LL;
      v10 = (__int64 *)(v8 + 40);
      *(_OWORD *)(v8 - 16) = *v4;
      if ( v13 != (__int64 *)(v8 + 40) )
      {
        v9 = *v10;
        *v10 = 0LL;
      }
      v11 = *(_QWORD *)v8;
      *(_QWORD *)v8 = v9;
      v13[0] = v11;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v13);
      v4 = (_OWORD *)((char *)v4 + 40);
      *(_DWORD *)(v8 + 8) = *(_DWORD *)(v8 + 48);
      *(_QWORD *)(v8 + 12) = *(_QWORD *)(v8 + 52);
      v8 += 40LL;
    }
    while ( v4 != v3 );
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*(_QWORD *)(a1 + 8) - 24LL));
  *(_QWORD *)(a1 + 8) -= 40LL;
  result = a2;
  *a2 = a3;
  return result;
}
